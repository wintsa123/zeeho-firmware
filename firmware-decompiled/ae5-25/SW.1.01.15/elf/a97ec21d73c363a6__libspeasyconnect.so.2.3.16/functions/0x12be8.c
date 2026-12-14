// 功能：实现 entry：初始化全局对象并登记析构回调；调用 FUN_0001abee、__aeabi_atexit，操作全局量 DAT_0002d190、DAT_0002d194。
// 名称：entry
// 地址：0x12be8
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  DAT_0002d190 = 0xffffffff;
  DAT_0002d194 = 0xffffffff;
  DAT_0002d198 = 0xffffffff;
  FUN_0001abee(&DAT_0002d19c);
  __aeabi_atexit(&DAT_0002d19c,FUN_0001abfc + 1,&DAT_0002d188);
  return;
}
