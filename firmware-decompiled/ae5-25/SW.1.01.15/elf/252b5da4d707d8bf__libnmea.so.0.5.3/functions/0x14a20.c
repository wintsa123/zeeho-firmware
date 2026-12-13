// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：nmea_calc_crc
// 地址：0x14a20
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

byte nmea_calc_crc(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_2 < 1) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + -1);
  bVar1 = 0;
  pbVar2 = pbVar3 + param_2;
  do {
    pbVar3 = pbVar3 + 1;
    bVar1 = bVar1 ^ *pbVar3;
  } while (pbVar3 != pbVar2);
  return bVar1;
}
