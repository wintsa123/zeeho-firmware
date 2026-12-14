// 功能：实现 _INIT_1：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_000404cc、DAT_00040480。
// 名称：_INIT_1
// 地址：0x13d78
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  DAT_000404cc = 0;
  __aeabi_atexit(&DAT_000404cc,FUN_0001502a + 1,&DAT_00040480);
  return;
}
