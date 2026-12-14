// 功能：RS485 接收回调（表项 0x805bf4c）。根据接收状态更新报文有效位，拆分或重置车辆信号字段，涉及 0x20001438、0x20000fd8、0x20000fe0。
// 名称：FUN_0801ae10
// 地址：0x801ae10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801ae10(undefined1 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    DAT_20001438 = DAT_20001438 | 1;
    _DAT_20000fd8 = CONCAT11(*param_1,param_1[1]);
    _DAT_20000fe0 = CONCAT11(param_1[2],param_1[3]);
    _DAT_20000fc4 = CONCAT11(param_1[4],param_1[5]);
    DAT_20000fec = param_1[6] + -0x30;
    DAT_20000fe5 = param_1[7];
    DAT_20000fe4 = param_1[8];
    _DAT_20000fe2 = CONCAT11(param_1[9],param_1[10]);
    _DAT_20000fe8 =
         (uint)(byte)param_1[0xc] << 0x10 | (uint)(byte)param_1[0xb] << 0x18 |
         (uint)(byte)param_1[0xe] | (uint)(byte)param_1[0xd] << 8;
    _DAT_20000ff0 = *(undefined4 *)(param_1 + 0xf);
    _DAT_20000ff4 = *(undefined4 *)(param_1 + 0x13);
    _DAT_20000ff8 = *(undefined4 *)(param_1 + 0x17);
    _DAT_20000ffc = *(undefined4 *)(param_1 + 0x1b);
    DAT_20001000 = param_1[0x1f];
    return;
  }
  DAT_20001438 = DAT_20001438 & 0xfe;
  _DAT_20000fd8 = 0;
  _DAT_20000fe0 = 0;
  _DAT_20000fc4 = 0;
  DAT_20000fec = 0;
  DAT_20000fe5 = 0;
  DAT_20000fe4 = 0;
  _DAT_20000fe2 = 0;
  _DAT_20000fe8 = 0;
  _DAT_20000ff0 = 0;
  _DAT_20000ff4 = 0;
  _DAT_20000ff8 = 0;
  _DAT_20000ffc = 0;
  DAT_20001000 = 0;
  return;
}
