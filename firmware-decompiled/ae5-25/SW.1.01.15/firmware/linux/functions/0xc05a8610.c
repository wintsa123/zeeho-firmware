// 功能：将调用转交给 mtd_ooblayout_get_bytes，不传入参数。
// 名称：mtd_ooblayout_get_databytes
// 地址：0xc05a8610
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtd_ooblayout_get_databytes(void)

{
  mtd_ooblayout_get_bytes();
  return;
}
