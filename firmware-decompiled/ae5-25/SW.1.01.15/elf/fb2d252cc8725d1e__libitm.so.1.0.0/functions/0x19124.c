// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 coprocessor_movefromRt、FUN_00015a88、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 DAT_00030280、LAB_000191d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00019124
// 地址：0x19124
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00019124(undefined4 param_1,void *param_2,int param_3,size_t param_4,int param_5)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar3 = DAT_00030280;
  if (param_4 == 0) {
    return;
  }
  if (param_5 != 7) {
    piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar6 = *piVar4;
    uVar5 = *(uint *)(iVar6 + 0x144);
    if (-1 < (int)uVar5) {
      if (0x7ffffffd < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(iVar6,9,0);
      }
      if (uVar5 != DAT_00030280) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(iVar6,4,0);
      }
      do {
        ExclusiveAccess(0x30280);
        bVar8 = DAT_00030280 == uVar5;
        if (!bVar8) goto LAB_000191d8;
        bVar8 = (bool)hasExclusiveAccess(0x30280);
      } while (!bVar8);
      bVar8 = true;
      DAT_00030280 = uVar5 | 0x80000000;
LAB_000191d8:
      DataMemoryBarrier(0x1b);
      if (!bVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_00015a88(iVar6,2,bVar8);
      }
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      *(uint *)(iVar6 + 0x144) = uVar3 | 0x80000000;
    }
    iVar1 = *(int *)(iVar6 + 0x9c);
    uVar5 = param_4 + 3 >> 2;
    iVar7 = uVar5 + 2;
    uVar3 = iVar7 + iVar1;
    if (*(uint *)(iVar6 + 0x98) < uVar3) {
      FUN_00016690(iVar6 + 0x98,iVar7);
      iVar1 = *(int *)(iVar6 + 0x9c);
      uVar3 = iVar7 + iVar1;
    }
    *(uint *)(iVar6 + 0x9c) = uVar3;
    pvVar2 = memcpy((void *)(*(int *)(iVar6 + 0xa0) + iVar1 * 4),param_2,param_4);
    *(size_t *)((int)pvVar2 + (param_4 + 3 & 0xfffffffc)) = param_4;
    *(void **)((int)pvVar2 + (uVar5 + 1) * 4) = param_2;
  }
  memset(param_2,param_3,param_4);
  return;
}
