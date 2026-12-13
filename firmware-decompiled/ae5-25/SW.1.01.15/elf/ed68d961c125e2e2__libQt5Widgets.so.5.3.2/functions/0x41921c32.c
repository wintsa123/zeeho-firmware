// 功能：将 param_2 写入 param_1 偏移 0x20 处的字段。
// 名称：FUN_41921c32
// 地址：0x41921c32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921c32(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}
