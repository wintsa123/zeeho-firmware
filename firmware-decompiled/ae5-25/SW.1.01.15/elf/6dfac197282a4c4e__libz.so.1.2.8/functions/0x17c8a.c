// 功能：将调用转交给 gzgetc，不传入参数。
// 名称：gzgetc_
// 地址：0x17c8a
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void gzgetc_(void)

{
  gzgetc();
  return;
}
