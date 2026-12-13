// 功能：功能未能确认；可见对 getname_kernel、filename_lookup 的调用。
// 名称：kern_path
// 地址：0xc049bf90
// 组件：Linux
// 反编译器：Ghidra 12.2

void kern_path(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = getname_kernel();
  filename_lookup(0xffffff9c,uVar1,param_2,param_3,0);
  return;
}
