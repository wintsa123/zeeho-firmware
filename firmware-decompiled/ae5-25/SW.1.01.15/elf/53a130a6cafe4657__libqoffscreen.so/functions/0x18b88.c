// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_000304a4、DAT_00030488。
// 名称：_INIT_2
// 地址：0x18b88
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  DAT_000304a4 = &QHashData::shared_null;
  __aeabi_atexit(&DAT_000304a4,FUN_00019ce4 + 1,&DAT_00030488);
  return;
}
