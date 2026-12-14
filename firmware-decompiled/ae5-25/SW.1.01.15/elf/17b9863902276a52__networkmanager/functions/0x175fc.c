// 功能：实现 _INIT_2：初始化全局对象并登记析构回调；调用 __aeabi_atexit，操作全局量 DAT_0003f4d0、DAT_0003f464。
// 名称：_INIT_2
// 地址：0x175fc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  DAT_0003f4d0 = 0;
  __aeabi_atexit(&DAT_0003f4d0,FUN_00019d0c + 1,&DAT_0003f464);
  return;
}
