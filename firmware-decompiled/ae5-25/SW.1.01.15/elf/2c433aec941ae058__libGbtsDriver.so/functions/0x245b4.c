// 功能：功能未能确认；可见对 usleep 的调用。
// 名称：FUN_000245b4
// 地址：0x245b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000245b4(void)

{
  int iVar1;

  do {
    FUN_00024198();
    usleep(300000);
    iVar1 = FUN_000242ac();
  } while (iVar1 == 0);
  return;
}
