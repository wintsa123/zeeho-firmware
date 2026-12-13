// 功能：功能未能确认；可见对 usleep 的调用。
// 名称：FUN_000248cc
// 地址：0x248cc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000248cc(void)

{
  FUN_00024850(&DAT_00073ca4,2,1);
  FUN_00024850(&DAT_00073cb4,1,0);
  usleep(50000);
  return;
}
