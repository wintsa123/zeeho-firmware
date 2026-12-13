// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：nmea_GPVTG2info
// 地址：0x143bc
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_GPVTG2info(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_1 == (uint *)0x0 || param_2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pack && info","src/parse.c",0x1ef,"nmea_GPVTG2info");
  }
  uVar1 = param_1[1];
  uVar3 = param_1[4];
  uVar4 = param_1[5];
  param_2[0x18] = *param_1;
  param_2[0x19] = uVar1;
  uVar1 = param_1[0xc];
  uVar2 = param_1[0xd];
  param_2[0x1a] = uVar3;
  param_2[0x1b] = uVar4;
  *param_2 = *param_2 | 0x10;
  param_2[0x16] = uVar1;
  param_2[0x17] = uVar2;
  return;
}
