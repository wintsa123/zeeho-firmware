// 功能：功能未能确认；函数体调用了 FUN_00024044、FUN_000245b4。
// 名称：Pwd_mcu_0304
// 地址：0x245e8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void Pwd_mcu_0304(void)

{
  DAT_00131284 = FUN_00024044();
  if (DAT_00131284 != -1) {
    FUN_000245b4();
    FUN_000245d0();
  }
  return;
}
