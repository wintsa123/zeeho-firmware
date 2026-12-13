// 功能：功能未能确认；检查条件 param_2 == 1。
// 名称：rtw_ethtool_get_sset_count
// 地址：0x69a8e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_ethtool_get_sset_count(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    uVar1 = 6;
  }
  else {
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
