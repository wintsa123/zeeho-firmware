// 功能：实现 nmea_zero_GPVTG：处理相关业务逻辑；读写参数对象字段。
// 名称：nmea_zero_GPVTG
// 地址：0x14964
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_zero_GPVTG(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = 0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[8] = 0;
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  param_1[0xc] = 0;
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  *(undefined1 *)(param_1 + 2) = 0x54;
  *(undefined1 *)(param_1 + 6) = 0x4d;
  *(undefined1 *)(param_1 + 10) = 0x4e;
  *(undefined1 *)(param_1 + 0xe) = 0x4b;
  return;
}
