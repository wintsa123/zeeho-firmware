// 功能：初始化 mq 请求映射：调用 blk_mq_init_tags 建立标签位图，为每个 tag 分配请求槽（__kmalloc）及映射页（__alloc_pages_nodemask），失败时回滚释放。
// 名称：blk_mq_init_rq_map
// 地址：0xc0520d08
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int blk_mq_init_rq_map(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uStack_38;

  iVar1 = blk_mq_init_tags(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                           *(undefined4 *)(param_1 + 0x18),(*(uint *)(param_1 + 0x20) & 0x1ff) >> 8)
  ;
  if (iVar1 != 0) {
    iVar6 = iVar1 + 0x58;
    *(int *)(iVar1 + 0x58) = iVar6;
    *(int *)(iVar1 + 0x5c) = iVar6;
    iVar2 = __kmalloc(*(int *)(param_1 + 0xc) << 2,0x2409200);
    *(int *)(iVar1 + 0x54) = iVar2;
    if (iVar2 == 0) {
      blk_mq_free_tags(iVar1);
      iVar1 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0xc);
      uVar7 = *(int *)(param_1 + 0x14) + 0xe7U | 0x3f;
      uVar10 = uVar7 + 1;
      uStack_38 = uVar7 * iVar2 + iVar2;
      if (iVar2 != 0) {
        uVar7 = 0;
        do {
          if (uStack_38 < 0x8000) {
            if (uStack_38 < 0x4000) {
              if (uStack_38 < 0x2000) {
                uVar3 = (uint)(0xfff < uStack_38);
              }
              else {
                uVar3 = 2;
              }
            }
            else {
              uVar3 = 3;
            }
          }
          else {
            uVar3 = 4;
          }
          while (iVar2 = __alloc_pages_nodemask(0x2409200,uVar3,&DAT_c0834478,0), iVar2 == 0) {
            uVar8 = uVar3 - 1;
            if ((uVar3 == 0) || (uVar3 = uVar8, (uint)(0x1000 << (uVar8 & 0xff)) < uVar10))
            goto LAB_c0520e66;
          }
          *(uint *)(iVar2 + 0x1c) = uVar3;
          piVar5 = *(int **)(iVar1 + 0x5c);
          *(int *)(iVar1 + 0x5c) = iVar2 + 0x14;
          *(int *)(iVar2 + 0x14) = iVar6;
          *(int **)(iVar2 + 0x18) = piVar5;
          *piVar5 = iVar2 + 0x14;
          uVar8 = *(uint *)(param_1 + 0xc);
          iVar2 = iVar2 - _DAT_c08424f8;
          uVar3 = __udivsi3(0x1000 << (uVar3 & 0xff),uVar10);
          iVar2 = (iVar2 >> 5) * 0x1000 + 0x7f000000;
          if (uVar8 - uVar7 <= uVar3) {
            uVar3 = uVar8 - uVar7;
          }
          uStack_38 = uStack_38 - uVar3 * uVar10;
          if (uVar3 != 0) {
            uVar3 = uVar3 + uVar7;
            do {
              *(int *)(*(int *)(iVar1 + 0x54) + uVar7 * 4) = iVar2;
              iVar2 = iVar2 + uVar10;
              pcVar9 = *(code **)(*(int *)(param_1 + 4) + 0x18);
              if ((pcVar9 != (code *)0x0) &&
                 (iVar4 = (*pcVar9)(*(undefined4 *)(param_1 + 0x24),
                                    *(undefined4 *)(*(int *)(iVar1 + 0x54) + uVar7 * 4),param_2,
                                    uVar7,*(undefined4 *)(param_1 + 0x18)), iVar4 != 0)) {
                *(undefined4 *)(*(int *)(iVar1 + 0x54) + uVar7 * 4) = 0;
LAB_c0520e66:
                blk_mq_free_rq_map(param_1,iVar1,param_2);
                return 0;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 != uVar3);
            uVar8 = *(uint *)(param_1 + 0xc);
          }
        } while (uVar7 < uVar8);
      }
    }
  }
  return iVar1;
}
