// 功能：将调用转交给 sysconf。
// 名称：direct_pagesize
// 地址：0x20050
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_pagesize(void)

{
  sysconf(0x1e);
  return;
}
