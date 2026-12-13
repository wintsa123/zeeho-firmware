// 功能：功能未能确认；可见对 _CreateKernelVirtualMapping 的调用。
// 名称：_DefaultMapKernel
// 地址：0xc056fe58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 _DefaultMapKernel(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  uVar1 = _CreateKernelVirtualMapping(param_2);
  *param_3 = uVar1;
  return 0;
}
