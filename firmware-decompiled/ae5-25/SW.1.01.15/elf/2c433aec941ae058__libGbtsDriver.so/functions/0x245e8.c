// 功能：实现 Pwd_mcu_0304：处理相关业务逻辑；调用 FUN_00024044、FUN_000245b4、FUN_000245d0，操作全局量 DAT_00131284，根据条件分支处理。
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
