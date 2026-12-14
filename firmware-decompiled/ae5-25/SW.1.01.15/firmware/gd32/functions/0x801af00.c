// 功能：RS485 接收回调（表项 0x805bf34）。根据接收状态更新报文有效位，拆分或重置车辆信号字段，涉及 0x20001438、0x2000128a、0x200012b0。
// 名称：FUN_0801af00
// 地址：0x801af00
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801af00(undefined1 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0) {
    DAT_20001438 = DAT_20001438 | 8;
    _DAT_2000128a = CONCAT11(*param_1,param_1[1]);
    _DAT_200012b0 = CONCAT11(param_1[2],param_1[3]);
    _DAT_2000125c = CONCAT11(param_1[4],param_1[5]);
    DAT_200012bc = param_1[6] + -0x30;
    DAT_200012b5 = param_1[7];
    DAT_200012b4 = param_1[8];
    _DAT_200012b2 = CONCAT11(param_1[9],param_1[10]);
    _DAT_200012b8 =
         (uint)(byte)param_1[0xc] << 0x10 | (uint)(byte)param_1[0xb] << 0x18 |
         (uint)(byte)param_1[0xe] | (uint)(byte)param_1[0xd] << 8;
    _DAT_200012c4 = *(undefined4 *)(param_1 + 0xf);
    _DAT_200012c8 = *(undefined4 *)(param_1 + 0x13);
    _DAT_200012cc = *(undefined4 *)(param_1 + 0x17);
    _DAT_200012d0 = *(undefined4 *)(param_1 + 0x1b);
    DAT_200012d4 = param_1[0x1f];
    _DAT_20001298 = *(undefined4 *)(param_1 + 0x20);
    _DAT_2000129c = *(undefined4 *)(param_1 + 0x24);
    _DAT_200012a0 = *(undefined4 *)(param_1 + 0x28);
    _DAT_200012a4 = *(undefined4 *)(param_1 + 0x2c);
    return;
  }
  DAT_20001438 = DAT_20001438 & 0xf7;
  _DAT_2000128a = 0;
  _DAT_200012b0 = 0;
  _DAT_2000125c = 0;
  DAT_200012bc = 0;
  DAT_200012b5 = 0;
  DAT_200012b4 = 0;
  _DAT_200012b2 = 0;
  _DAT_200012b8 = 0;
  _DAT_200012c4 = 0;
  _DAT_200012c8 = 0;
  _DAT_200012cc = 0;
  _DAT_200012d0 = 0;
  DAT_200012d4 = 0;
  _DAT_20001298 = 0;
  _DAT_2000129c = 0;
  _DAT_200012a0 = 0;
  _DAT_200012a4 = 0;
  return;
}
