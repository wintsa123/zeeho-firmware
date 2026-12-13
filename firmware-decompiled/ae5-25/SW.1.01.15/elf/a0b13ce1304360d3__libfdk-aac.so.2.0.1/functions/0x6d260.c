// 功能：读取并返回 param_1 偏移 0x50 处的字段。
// 名称：FUN_0006d260
// 地址：0x6d260
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d260(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}
