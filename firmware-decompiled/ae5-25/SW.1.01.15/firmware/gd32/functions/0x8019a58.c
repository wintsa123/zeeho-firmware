// 功能：RS485 接收回调（表项 0x805bef4）。根据接收状态更新报文有效位，拆分或重置车辆信号字段，涉及 0x20001439、0x20001344、0x2000133e。
// 名称：FUN_08019a58
// 地址：0x8019a58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08019a58(byte *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;

  if (param_3 == 0) {
    DAT_20001439 = DAT_20001439 | 8;
    DAT_20001344 = param_1[1] & 0x3f;
    _DAT_2000133e = (ushort)(param_1[1] >> 6) | (ushort)*param_1 << 2;
    DAT_20001396 = param_1[3] & 0x3f;
    _DAT_20001390 = (ushort)(param_1[3] >> 6) | (ushort)param_1[2] << 2;
    DAT_20001342 = param_1[4];
    DAT_20001394 = param_1[5];
    bVar1 = param_1[6];
    uVar2 = (uint)bVar1;
    DAT_20001397 = bVar1 & 1;
    DAT_20001345 = (char)((uVar2 & 3) >> 1);
    DAT_20001395 = (char)((uVar2 & 7) >> 2);
    DAT_20001343 = (char)((uVar2 & 0xf) >> 3);
    DAT_20001392 = (char)((uVar2 & 0x3f) >> 4);
    DAT_20001340 = bVar1 >> 6;
    DAT_20001393 = (char)((param_1[7] & 0x7f) >> 6);
    DAT_20001341 = param_1[7] >> 7;
    DAT_2000132f = param_1[0x2c] >> 5;
    DAT_20001330 = 1;
    DAT_20001331 = param_1[0x2d] & 1;
    DAT_2000132d = param_1[0x2d] >> 1;
    DAT_2000132e = 1;
    return;
  }
  DAT_20001439 = DAT_20001439 & 0xf7;
  DAT_20001344 = 0x3f;
  _DAT_2000133e = 0x3ff;
  DAT_20001396 = 0x3f;
  _DAT_20001390 = 0x3ff;
  DAT_20001342 = 0xff;
  DAT_20001394 = 0xff;
  DAT_20001397 = 0;
  DAT_20001345 = 0;
  DAT_20001395 = 0;
  DAT_20001343 = 0;
  DAT_20001392 = 0;
  DAT_20001340 = 0;
  DAT_2000132f = 0;
  DAT_20001330 = 0;
  DAT_20001331 = 0;
  DAT_2000132d = 0;
  return;
}
