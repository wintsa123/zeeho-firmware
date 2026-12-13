// 功能：功能未能确认；可见调用方 qDBusReplyFill。
// 名称：FUN_0002abc4
// 地址：0x2abc4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0002abc4(int *param_1,int param_2)

{
  return *(undefined4 *)(*param_1 + (param_2 + *(int *)(*param_1 + 8)) * 4 + 0x10);
}
