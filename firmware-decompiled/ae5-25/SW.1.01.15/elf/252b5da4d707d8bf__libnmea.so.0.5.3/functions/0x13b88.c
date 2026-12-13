// 功能：功能未能确认；可见对 __assert_fail、memcmp 的调用。
// 名称：nmea_pack_type
// 地址：0x13b88
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_pack_type(void *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("buff","src/parse.c",0x6e,"nmea_pack_type");
  }
  if (param_2 < 5) {
    uVar1 = 0;
  }
  else {
    iVar2 = memcmp(param_1,"GPGGA",5);
    if (iVar2 == 0) {
      return 1;
    }
    iVar2 = memcmp(param_1,"GPGSA",5);
    if (iVar2 == 0) {
      return 2;
    }
    iVar2 = memcmp(param_1,"GPGSV",5);
    if (iVar2 == 0) {
      return 4;
    }
    iVar2 = memcmp(param_1,"GPRMC",5);
    if (iVar2 == 0) {
      return 8;
    }
    iVar2 = memcmp(param_1,"GPVTG",5);
    if (iVar2 == 0) {
      uVar1 = 0x10;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
