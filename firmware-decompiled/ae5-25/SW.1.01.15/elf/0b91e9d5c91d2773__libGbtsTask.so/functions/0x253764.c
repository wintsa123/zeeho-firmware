// 功能：将调用转交给 CsrUcs2ByteStrLen，不传入参数。
// 名称：CsrConverterUcs2ByteStrLen
// 地址：0x253764
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00253786) */

void CsrConverterUcs2ByteStrLen(void)

{
  CsrUcs2ByteStrLen();
  return;
}
