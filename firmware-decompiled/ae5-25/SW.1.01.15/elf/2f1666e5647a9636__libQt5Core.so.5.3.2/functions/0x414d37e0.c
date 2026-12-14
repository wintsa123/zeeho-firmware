// 功能：实现 _INIT_3：初始化全局对象并登记析构回调；调用 FUN_415d9128、__aeabi_atexit，操作全局量 UNK_415d9169、DAT_4178cbf0。
// 名称：_INIT_3
// 地址：0x414d37e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  undefined4 in_r3;

  FUN_415d9128();
  __aeabi_atexit(0x4178dd98,&UNK_415d9169,&DAT_4178cbf0,in_r3);
  return;
}
