// 功能：将 param_2 写入 param_1 偏移 4 处的字段。
// 名称：FUN_41502784
// 地址：0x41502784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41502784(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}
