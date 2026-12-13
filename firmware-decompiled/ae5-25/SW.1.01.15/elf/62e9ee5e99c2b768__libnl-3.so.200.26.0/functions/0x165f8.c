// 功能：将 getpagesize() 写入 DAT_00035404。
// 名称：entry
// 地址：0x165f8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_00035404 = getpagesize();
  return;
}
