// 功能：功能未能确认；可见对 avio_close 的调用。
// 名称：avio_closep
// 地址：0x2f494
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void avio_closep(undefined4 *param_1)

{
  avio_close(*param_1);
  *param_1 = 0;
  return;
}
