// 功能：功能未能确认；可见对 __ns_get_path 的调用。
// 名称：ns_get_path
// 地址：0xc04af14c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ns_get_path(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  do {
    iVar1 = (**(code **)(param_3 + 8))(param_2);
    if (iVar1 == 0) {
      return -2;
    }
    iVar1 = __ns_get_path(param_1);
  } while (iVar1 == -0xb);
  return iVar1;
}
