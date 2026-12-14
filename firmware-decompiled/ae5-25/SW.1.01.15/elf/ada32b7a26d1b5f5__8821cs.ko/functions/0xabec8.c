// 功能：实现 hal_btcoex_SetManualControl：设置、写入或发送数据；使用常量 0x30a。
// 名称：hal_btcoex_SetManualControl
// 地址：0xabec8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetManualControl(undefined4 param_1,undefined1 param_2)

{
  GLBtCoexist[0x30a] = param_2;
  return;
}
