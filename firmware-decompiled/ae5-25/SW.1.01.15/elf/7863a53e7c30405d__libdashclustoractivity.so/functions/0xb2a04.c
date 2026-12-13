// 功能：执行静态对象初始化，调用 __aeabi_atexit 登记退出清理。
// 名称：_INIT_70
// 地址：0xb2a04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_70(void)

{
  undefined4 in_r3;

  qInitResources_ae4i_egg();
  __aeabi_atexit(0x21370ed,0x17c401,&DAT_02135d08,in_r3);
  return;
}
