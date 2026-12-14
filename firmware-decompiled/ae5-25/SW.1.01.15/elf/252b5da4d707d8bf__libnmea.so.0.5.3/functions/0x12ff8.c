// 功能：实现 nmea_radian2ndeg：处理相关业务逻辑；调用 nmea_radian2degree、modf，返回处理结果。
// 名称：nmea_radian2ndeg
// 地址：0x12ff8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_radian2ndeg(void)

{
  undefined4 in_r3;
  undefined4 uVar1;
  double dVar2;
  undefined4 extraout_s1;
  double dStack_10;
  undefined4 uStack_8;

  uStack_8 = in_r3;
  uVar1 = nmea_radian2degree();
  dVar2 = modf((double)CONCAT44(extraout_s1,uVar1),&dStack_10);
  return SUB84(dVar2 * 60.0 + dStack_10 * 100.0,0);
}
