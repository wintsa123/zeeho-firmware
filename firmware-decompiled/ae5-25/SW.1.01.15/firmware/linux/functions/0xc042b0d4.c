// 功能：功能未能确认；可见对 autoremove_wake_function 的调用。
// 名称：cwt_wakefn
// 地址：0xc042b0d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cwt_wakefn(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) == param_4) {
    uVar1 = autoremove_wake_function();
    return uVar1;
  }
  return 0;
}
