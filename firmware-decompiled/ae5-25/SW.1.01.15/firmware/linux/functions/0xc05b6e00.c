// 功能：读取驱动器机械状态：构造 GET EVENT STATUS 命令并解析槽位/门/托盘状态。
// 名称：cdrom_read_mech_status
// 地址：0xc05b6e00
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cdrom_read_mech_status(int *param_1,byte *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  byte unaff_r5;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 auStack_3c [8];
  ushort uStack_34;

  if ((*(byte *)(param_1 + 0x11) & 3) == 0) {
    iVar3 = param_1[7];
    iVar5 = *param_1;
    uVar4 = (iVar3 + 2U) * 4;
    init_cdrom_command(auStack_3c,param_2,uVar4);
    auStack_3c[0] = 0xbd;
    uStack_34 = (ushort)((uVar4 & 0xff) << 8) | (ushort)((iVar3 + 2U & 0x3fffffff) >> 6) & 0xff;
    uVar1 = (**(code **)(iVar5 + 0x3c))(param_1,auStack_3c);
    return uVar1;
  }
  param_2[5] = 3;
  bVar2 = *(byte *)(param_1 + 0x11) & 3;
  if (bVar2 != 3) {
    unaff_r5 = bVar2;
  }
  if (bVar2 == 3) {
    unaff_r5 = 0;
  }
  param_2[8] = param_2[8] & 0x7e | 0x80;
  param_2[0xc] = param_2[0xc] & 0x7e | 0x80;
  param_2[0x10] = param_2[0x10] & 0x7e | 0x80;
  *param_2 = *param_2 & 0xe0 | unaff_r5 & 0x1f;
  return 0;
}
