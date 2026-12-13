// 功能：将调用转交给 __isoc99_vsscanf，不传入参数。
// 名称：direct_vsscanf
// 地址：0x2071c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_vsscanf(void)

{
  __isoc99_vsscanf();
  return;
}
