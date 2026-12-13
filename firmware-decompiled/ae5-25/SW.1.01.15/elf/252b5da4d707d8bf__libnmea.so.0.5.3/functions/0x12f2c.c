// 功能：功能未能确认；可见对 __nmea_create_generator、nmea_gen_init 的调用。
// 名称：nmea_create_generator
// 地址：0x12f2c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_create_generator(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __nmea_create_generator();
  if (iVar1 != 0) {
    nmea_gen_init(iVar1,param_2);
  }
  return iVar1;
}
