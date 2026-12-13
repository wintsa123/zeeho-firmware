// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x568 处的操作。
// 名称：FUN_0002d71a
// 地址：0x2d71a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d71a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x568) = 0;
  FUN_0002d704(param_1,0,param_3,param_4,param_1,param_2,param_3);
  FUN_00033bd0(param_1,0,1,2,"TKIP countermeasures ended");
  return;
}
