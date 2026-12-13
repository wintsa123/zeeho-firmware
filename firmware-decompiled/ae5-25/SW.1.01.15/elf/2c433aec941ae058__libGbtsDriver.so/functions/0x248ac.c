// 功能：功能未能确认；可见对 usleep 的调用。
// 名称：FUN_000248ac
// 地址：0x248ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000248ac(void)

{
  undefined4 in_r3;

  FUN_00024850(&DAT_00073b84,0x24,0,in_r3,in_r3);
  usleep(50000);
  return;
}
