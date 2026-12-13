// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 600 处的操作。
// 名称：FUN_00086328
// 地址：0x86328
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00086328(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 600) = param_3;
  *(undefined4 *)(param_1 + 0x25c) = param_2;
  return;
}
