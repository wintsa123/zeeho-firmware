// 功能：实现 _INIT_4：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_41a3a5c0、DAT_41a3a5c4。
// 名称：_INIT_4
// 地址：0x4186cf74
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_4(void)

{
  undefined4 in_r3;

  DAT_41a3a5c0 = 0;
  DAT_41a3a5c4 = 0;
  __aeabi_atexit(&DAT_41a3a5c0,FUN_41873c06 + 1,&DAT_41a3a3e0);
  DAT_41a3a5b8 = 0;
  DAT_41a3a5bc = 0;
  __aeabi_atexit(&DAT_41a3a5b8,FUN_41873c06 + 1,&DAT_41a3a3e0,in_r3);
  return;
}
