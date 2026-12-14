// 功能：RS485 接收回调（表项 0x805bf14）。根据接收状态更新报文有效位，拆分或重置车辆信号字段，涉及 0x20001438、0x20001348、0x200013ae。
// 名称：FUN_0801b264
// 地址：0x801b264
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0801b264(undefined1 *param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  byte bVar2;

  if (param_3 != 0) {
    DAT_20001438 = DAT_20001438 & 0x7f;
    _DAT_20001348 = 0;
    _DAT_200013ae = 0;
    _DAT_2000130e = 0;
    DAT_200013c8 = 0;
    DAT_200013c3 = 0;
    DAT_200013c2 = 0;
    _DAT_200013c0 = 0;
    _DAT_200013c4 = 0;
    _DAT_200013f8 = 0;
    _DAT_200013fc = 0;
    _DAT_20001400 = 0;
    _DAT_20001404 = 0;
    DAT_20001408 = 0;
    _DAT_2000139c = 0;
    _DAT_200013a0 = 0;
    _DAT_200013a4 = 0;
    _DAT_200013a8 = 0;
    return;
  }
  DAT_20001438 = DAT_20001438 | 0x80;
  _DAT_20001348 = CONCAT11(*param_1,param_1[1]);
  _DAT_200013ae = CONCAT11(param_1[2],param_1[3]);
  _DAT_2000130e = CONCAT11(param_1[4],param_1[5]);
  DAT_200013c8 = param_1[6] + -0x30;
  DAT_200013c3 = param_1[7];
  DAT_200013c2 = param_1[8];
  _DAT_200013c0 = CONCAT11(param_1[9],param_1[10]);
  _DAT_200013c4 =
       (uint)(byte)param_1[0xc] << 0x10 | (uint)(byte)param_1[0xb] << 0x18 |
       (uint)(byte)param_1[0xe] | (uint)(byte)param_1[0xd] << 8;
  _DAT_200013f8 = *(undefined4 *)(param_1 + 0xf);
  _DAT_200013fc = *(undefined4 *)(param_1 + 0x13);
  _DAT_20001400 = *(undefined4 *)(param_1 + 0x17);
  _DAT_20001404 = *(undefined4 *)(param_1 + 0x1b);
  DAT_20001408 = param_1[0x1f];
  DAT_200012f5 = (byte)param_1[0x30] >> 6;
  _DAT_2000139c = *(undefined4 *)(param_1 + 0x20);
  _DAT_200013a0 = *(undefined4 *)(param_1 + 0x24);
  _DAT_200013a4 = *(undefined4 *)(param_1 + 0x28);
  _DAT_200013a8 = *(undefined4 *)(param_1 + 0x2c);
  pcVar1 = &DAT_2000139b;
  bVar2 = 0;
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') {
      bVar2 = bVar2 + 1;
    }
  } while (pcVar1 != &DAT_200013ab);
  if (bVar2 < 0x10) {
    FUN_080242b0(&DAT_2000139c);
  }
  return;
}
