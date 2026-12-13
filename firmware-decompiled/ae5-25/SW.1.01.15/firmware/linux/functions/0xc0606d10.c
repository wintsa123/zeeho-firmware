// 功能：功能未能确认；可见对 hid_match_device 的调用。
// 名称：hid_bus_match
// 地址：0xc0606d10
// 组件：Linux
// 反编译器：Ghidra 12.2

bool hid_bus_match(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = hid_match_device(param_1 + -0xc88,param_2 + -0x4c,param_3,param_4,param_4);
  return iVar1 != 0;
}
