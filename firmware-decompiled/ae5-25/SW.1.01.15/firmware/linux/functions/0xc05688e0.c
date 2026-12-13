// 功能：功能未能确认；可见对 write_pool_constprop_0 的调用。
// 名称：random_write
// 地址：0xc05688e0
// 组件：Linux
// 反编译器：Ghidra 12.2

int random_write(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = write_pool_constprop_0(param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = param_3;
  }
  return iVar1;
}
