// 功能：按路径截断文件 vfs_truncate：仅允许普通文件，mnt_want_write、inode_permission 检查、break_lease，inode 锁内调用 do_truncate
// 名称：vfs_truncate
// 地址：0xc0490dac
// 组件：Linux
// 反编译器：Ghidra 12.2

int * vfs_truncate(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;

  puVar7 = *(ushort **)(param_1[1] + 0x28);
  if ((*puVar7 & 0xf000) == 0x4000) {
    piVar3 = (int *)0xffffffeb;
  }
  else if ((*puVar7 & 0xf000) == 0x8000) {
    piVar3 = (int *)mnt_want_write(*param_1);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)inode_permission(puVar7,2);
      if (piVar3 == (int *)0x0) {
        if (*(int *)(puVar7 + 6) << 0x1d < 0) {
          piVar3 = (int *)0xffffffff;
        }
        else {
          piVar6 = (int *)param_1[1];
          if (*piVar6 << 5 < 0) {
            piVar6 = (int *)(**(code **)(piVar6[0x16] + 0x30))(piVar6,0,1);
          }
          if (piVar6 < (int *)0xfffff001) {
            piVar3 = (int *)(piVar6[10] + 0xb8);
            iVar5 = 0;
            while( true ) {
              HintPreloadData(piVar3);
              do {
                ExclusiveAccess(piVar3);
                iVar4 = *piVar3;
                bVar2 = false;
                if (iVar4 == iVar5) {
                  bVar1 = (bool)hasExclusiveAccess(piVar3);
                  bVar2 = true;
                  if (bVar1) {
                    bVar2 = false;
                    *piVar3 = iVar5 + 1;
                  }
                }
              } while (bVar2);
              if (iVar4 == iVar5) {
                iVar5 = *(int *)(puVar7 + 0x60);
                if ((iVar5 == 0) ||
                   (((piVar3 = *(int **)(iVar5 + 0x10), piVar3 == (int *)(iVar5 + 0x10) &&
                     (piVar3 == (int *)*(int *)(iVar5 + 0x14))) ||
                    (piVar3 = (int *)__break_lease(puVar7,1,0x20), piVar3 == (int *)0x0)))) {
                  piVar3 = (int *)do_truncate(param_1[1],0,param_3,param_4,0,0);
                }
                piVar6 = (int *)(piVar6[10] + 0xb8);
                HintPreloadData(piVar6);
                do {
                  ExclusiveAccess(piVar6);
                  bVar2 = (bool)hasExclusiveAccess(piVar6);
                } while (!bVar2);
                *piVar6 = *piVar6 + -1;
                goto LAB_c0490e8a;
              }
              if (iVar4 < 0) break;
              iVar5 = iVar4;
            }
            piVar3 = (int *)0xffffffe6;
          }
          else {
            piVar3 = piVar6;
          }
        }
      }
LAB_c0490e8a:
      mnt_drop_write(*param_1);
      return piVar3;
    }
  }
  else {
    piVar3 = (int *)&DAT_ffffffea;
  }
  return piVar3;
}
