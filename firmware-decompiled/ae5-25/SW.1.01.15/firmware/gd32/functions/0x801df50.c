// 功能：将 param_2 写入 param_1 偏移 0x20001440 处的字段。
// 名称：FUN_0801df50
// 地址：0x801df50
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801df50(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x20001440) = param_2;
  return;
}
