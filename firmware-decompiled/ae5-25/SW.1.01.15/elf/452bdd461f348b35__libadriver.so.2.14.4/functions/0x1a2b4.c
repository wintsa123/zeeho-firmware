// 功能：SpAudSysController：转换 Seat。
// 名称：convertSeat
// 地址：0x1a2b4
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAudSysController::convertSeat(audio_seat_id_e) */

undefined4 SpAudSysController::convertSeat(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
