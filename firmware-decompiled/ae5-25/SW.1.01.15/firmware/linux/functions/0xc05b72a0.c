// 功能：功能未能确认；可见对 cdrom_get_disc_info、cdrom_get_track_info_constprop_0 的调用。
// 名称：cdrom_get_last_written
// 地址：0xc05b72a0
// 组件：Linux
// 反编译器：Ghidra 12.2

int cdrom_get_last_written(int *param_1,uint *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_60 [2];
  char cStack_5e;
  uint uStack_5c;
  undefined1 auStack_54 [6];
  byte bStack_4e;
  byte bStack_4d;
  uint uStack_4c;
  uint uStack_44;
  uint uStack_3c;
  uint uStack_38;
  undefined1 auStack_34 [6];
  undefined1 uStack_2e;
  undefined1 uStack_29;

  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + 0x34) & ~param_1[5];
  if (-1 < (int)(uVar3 << 0x13)) goto LAB_c05b72b6;
  iVar2 = cdrom_get_disc_info(param_1,auStack_34);
  if (6 < iVar2) {
    sVar1 = CONCAT11(uStack_29,uStack_2e);
    iVar2 = cdrom_get_track_info_constprop_0(param_1,sVar1,auStack_54);
    if (7 < iVar2) {
      if ((int)((uint)bStack_4e << 0x19) < 0) {
        if (sVar1 == 1) goto LAB_c05b7370;
        iVar2 = cdrom_get_track_info_constprop_0(param_1,sVar1 + -1,auStack_54);
      }
      if (0x1b < iVar2) {
        if ((0x1f < iVar2 & bStack_4d >> 1) != 0) {
          *param_2 = uStack_38 << 0x18 | (uStack_38 >> 8 & 0xff) << 0x10 |
                     (uStack_38 >> 0x10 & 0xff) << 8 | uStack_38 >> 0x18;
          return 0;
        }
        uVar3 = (uStack_3c << 0x18 | (uStack_3c >> 8 & 0xff) << 0x10 |
                 (uStack_3c >> 0x10 & 0xff) << 8 | uStack_3c >> 0x18) +
                (uStack_4c << 0x18 | (uStack_4c >> 8 & 0xff) << 0x10 |
                 (uStack_4c >> 0x10 & 0xff) << 8 | uStack_4c >> 0x18);
        *param_2 = uVar3;
        if (uStack_44 == 0) {
          return 0;
        }
        *param_2 = (uVar3 - 7) -
                   (uStack_44 << 0x18 | (uStack_44 >> 8 & 0xff) << 0x10 |
                    (uStack_44 >> 0x10 & 0xff) << 8 | uStack_44 >> 0x18);
        return 0;
      }
    }
  }
LAB_c05b7370:
  iVar2 = *param_1;
  uVar3 = *(uint *)(iVar2 + 0x34) & ~param_1[5];
LAB_c05b72b6:
  if ((int)(uVar3 << 0x17) < 0) {
    auStack_60[0] = 0xaa;
    cStack_5e = '\x02';
    iVar2 = (**(code **)(iVar2 + 0x30))(param_1,0x5306,auStack_60);
    if (iVar2 == 0) {
      if (cStack_5e != '\x01') {
        uStack_5c = ((short)(ushort)(byte)uStack_5c * 0x3c + (uStack_5c >> 8 & 0xff)) * 0x4b +
                    ((uStack_5c >> 0x10 & 0xff) - 0x96);
      }
      *param_2 = uStack_5c;
    }
  }
  else {
    iVar2 = -0x26;
  }
  return iVar2;
}
