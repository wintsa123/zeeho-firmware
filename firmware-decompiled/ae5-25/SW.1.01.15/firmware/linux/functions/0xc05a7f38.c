// 功能：功能未能确认；可见对 idr_get_next 的调用。
// 名称：__mtd_next_device
// 地址：0xc05a7f38
// 组件：Linux
// 反编译器：Ghidra 12.2

void __mtd_next_device(undefined4 param_1)

{
  undefined4 auStack_c [2];

  auStack_c[0] = param_1;
  idr_get_next(&DAT_c0849ae0,auStack_c);
  return;
}
