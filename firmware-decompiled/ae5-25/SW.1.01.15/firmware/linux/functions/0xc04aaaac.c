// 功能：功能未能确认；可见对 get_zeroed_page、free_pages 的调用。
// 名称：simple_transaction_get
// 地址：0xc04aaaac
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_transaction_get(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uStack_18;

  if (param_3 < 0xffc) {
    uStack_18 = param_4;
    iVar4 = get_zeroed_page(0x24000c0);
    if (iVar4 == 0) {
      return -0xc;
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      free_pages(iVar4,0);
      return -0x10;
    }
    *(int *)(param_1 + 0x78) = iVar4;
    iVar4 = iVar4 + 4;
    uVar3 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
    if (!CARRY4(param_2,param_3) && param_2 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    uVar1 = param_3;
    if (uVar3 == 0) {
      uVar1 = arm_copy_from_user(iVar4,param_2,param_3);
    }
    if (uVar1 != 0) {
      iVar2 = iVar4 + (param_3 - uVar1);
      iVar4 = -0xe;
      __memzero(iVar2,uVar1);
    }
  }
  else {
    iVar4 = -0x1b;
  }
  return iVar4;
}
