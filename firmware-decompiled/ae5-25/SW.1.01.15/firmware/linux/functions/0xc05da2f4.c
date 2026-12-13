// 功能：将 param_2 写入 param_1 偏移 0x4ac 处的字段。
// 名称：gether_set_qmult
// 地址：0xc05da2f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gether_set_qmult(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4ac) = param_2;
  return;
}
