// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_0001fd20
// 地址：0x1fd20
// 组件：device_server
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fd20(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(int *)(param_1 + 0x20) = param_2;
  FUN_0001fcec(param_1,"/proc/usb_verify_test/hub_level_set",param_2 + 1,param_4,param_4);
  return 0;
}
