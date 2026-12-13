// 功能：将调用转交给 __aeabi_atexit。
// 名称：entry
// 地址：0x21d00
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  __aeabi_atexit(&DAT_00059208,0x400b9,&DAT_00058fcc);
  return;
}
