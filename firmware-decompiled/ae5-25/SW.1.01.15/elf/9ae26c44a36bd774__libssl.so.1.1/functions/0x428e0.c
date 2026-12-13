// 功能：将 param_2 写入 param_1 偏移 0x48 处的字段。
// 名称：FUN_000428e0
// 地址：0x428e0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000428e0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}
