// 功能：实现 nmea_random：处理相关业务逻辑；调用 rand、VectorSignedToFloat，返回处理结果。
// 名称：nmea_random
// 地址：0x12a5c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_random(void)

{
  int iVar1;
  uint in_fpscr;
  double in_d0;
  double in_d1;
  double dVar2;

  iVar1 = rand();
  dVar2 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  return SUB84((dVar2 * (in_d1 - in_d0)) / 2147483647.0 + in_d0,0);
}
