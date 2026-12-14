// 功能：迁移 AIO 环页：从页面 mapping 的 host 取 kioctx（+0x40），mutex_trylock(ctx+0x88) 失败返回 -EAGAIN；校验旧页在环页数组（ctx+0x58，元素数 ctx+0x5c）中的槽位一致，否则 -EINVAL；增加新页引用后 migrate_page_move_mapping，成功则关中断 migrate_page_copy 复制内容并原子替换环页数组槽位、递减旧页引用（归零 __put_page）；映射迁移失败时递减新页引用并返回错误
// 名称：aio_migratepage
// 地址：0xc04bcef0
// 组件：Linux
// 反编译器：Ghidra 12.2

int aio_migratepage(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_1 + 0x40);
  if (iVar6 == 0) {
    iVar3 = -0x16;
  }
  else {
    iVar3 = mutex_trylock(iVar6 + 0x88);
    if (iVar3 == 0) {
      iVar3 = -0xb;
    }
    else {
      uVar7 = param_3[2];
      if (uVar7 < *(uint *)(iVar6 + 0x5c)) {
        piVar5 = *(int **)(*(int *)(iVar6 + 0x58) + uVar7 * 4);
        if (piVar5 == param_3) {
          if (*piVar5 << 0x12 < 0) {
LAB_c04bd008:
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc04bd008);
            (*pcVar1)();
          }
          if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
            iVar3 = *(int *)(param_2 + 0x14) + -1;
          }
          else {
            iVar3 = param_2;
          }
          piVar5 = (int *)(iVar3 + 0x10);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            bVar2 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar2);
          *piVar5 = *piVar5 + 1;
          iVar3 = migrate_page_move_mapping(param_1,param_2,param_3,0,param_4,1);
          if (iVar3 == 0) {
            disableIRQinterrupts();
            migrate_page_copy(param_2,param_3);
            if (*(int **)(*(int *)(iVar6 + 0x58) + uVar7 * 4) != param_3) goto LAB_c04bd008;
            *(int *)(*(int *)(iVar6 + 0x58) + uVar7 * 4) = param_2;
            if (param_3[5] << 0x1f < 0) {
              param_3 = (int *)(param_3[5] + -1);
            }
            piVar5 = param_3 + 4;
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar4 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              __put_page(param_3);
              iVar3 = 0;
            }
          }
          else {
            if (*(int *)(param_2 + 0x14) << 0x1f < 0) {
              param_2 = *(int *)(param_2 + 0x14) + -1;
            }
            piVar5 = (int *)(param_2 + 0x10);
            HintPreloadData(piVar5);
            do {
              ExclusiveAccess(piVar5);
              iVar4 = *piVar5;
              bVar2 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar2);
            *piVar5 = iVar4 + -1;
            if (iVar4 + -1 == 0) {
              __put_page(param_2);
            }
          }
        }
        else {
          iVar3 = -0xb;
        }
      }
      else {
        iVar3 = -0x16;
      }
      mutex_unlock(iVar6 + 0x88);
    }
  }
  return iVar3;
}
