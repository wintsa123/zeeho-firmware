// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FUN_0003d370
// 地址：0x3d370
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d370(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
