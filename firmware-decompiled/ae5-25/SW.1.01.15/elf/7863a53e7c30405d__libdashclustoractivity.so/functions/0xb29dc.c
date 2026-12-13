// 功能：执行静态对象初始化，调用 __aeabi_atexit 登记退出清理。
// 名称：_INIT_69
// 地址：0xb29dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_69(void)

{
  undefined4 in_r3;

  qInitResources_ae4i();
  __aeabi_atexit(0x21370ec,0x17c3ad,&DAT_02135d08,in_r3);
  return;
}
