// 功能：功能未能确认；可见对 __split_vma_constprop_0 的调用。
// 名称：split_vma
// 地址：0xc047ee30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 split_vma(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x34) < 0xfffa) {
    uVar1 = __split_vma_constprop_0(param_2,param_3,param_4);
    return uVar1;
  }
  return 0xfffffff4;
}
