// 功能：实现 nmea_info2GPVTG：处理相关业务逻辑；调用 nmea_zero_GPVTG，读写参数对象字段。
// 名称：nmea_info2GPVTG
// 地址：0x12770
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_info2GPVTG(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;

  nmea_zero_GPVTG(param_2);
  dVar4 = *(double *)(param_1 + 0x58);
  uVar1 = *(undefined4 *)(param_1 + 100);
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  *param_2 = *(undefined4 *)(param_1 + 0x60);
  param_2[1] = uVar1;
  param_2[4] = uVar2;
  param_2[5] = uVar3;
  *(double *)(param_2 + 0xc) = dVar4;
  *(double *)(param_2 + 8) = dVar4 / 1.852;
  return;
}
