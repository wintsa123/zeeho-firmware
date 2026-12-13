// 功能：功能未能确认；可见对 dlclose 的调用。
// 名称：uninit_hw_module
// 地址：0x10618
// 组件：libhal.so
// 反编译器：Ghidra 12.2

undefined4 uninit_hw_module(int param_1)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    return 0xffffffff;
  }
  uVar1 = dlclose();
  return uVar1;
}
