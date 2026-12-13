// 功能：SpAudSysController：转换 来源。
// 名称：convertSource
// 地址：0x1a2cc
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* SpAudSysController::convertSource(audio_source_id_e) */

undefined4 SpAudSysController::convertSource(undefined4 param_1)

{
  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    break;
  default:
    param_1 = 1;
  }
  return param_1;
}
