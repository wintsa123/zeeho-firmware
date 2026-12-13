// 功能：将调用转交给 mtd_ooblayout_free。
// 名称：part_ooblayout_free
// 地址：0xc05a9db8
// 组件：Linux
// 反编译器：Ghidra 12.2

void part_ooblayout_free(int param_1)

{
  mtd_ooblayout_free(*(undefined4 *)(param_1 + 0x238));
  return;
}
