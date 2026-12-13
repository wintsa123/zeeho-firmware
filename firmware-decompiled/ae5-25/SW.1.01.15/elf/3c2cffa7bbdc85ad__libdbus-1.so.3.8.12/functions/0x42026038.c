// 功能：将 param_2 写入 param_1 偏移 0x20 处的字段。
// 名称：FUN_42026038
// 地址：0x42026038
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026038(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x20) = param_2;
  return;
}
