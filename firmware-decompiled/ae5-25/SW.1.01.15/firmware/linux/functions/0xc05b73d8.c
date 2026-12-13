// 功能：功能未能确认；可见对 cdrom_get_disc_info、cdrom_get_track_info_constprop_0 的调用。
// 名称：mmc_ioctl_cdrom_next_writable
// 地址：0xc05b73d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int mmc_ioctl_cdrom_next_writable(int *param_1,uint param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint uStack_58;
  undefined1 auStack_54 [6];
  byte bStack_4e;
  byte bStack_4d;
  uint uStack_48;
  undefined1 auStack_34 [6];
  undefined1 uStack_2e;
  undefined1 uStack_29;

  uStack_58 = 0;
  if (((int)((*(uint *)(*param_1 + 0x34) & ~param_1[5]) << 0x13) < 0) &&
     (iVar2 = cdrom_get_disc_info(param_1,auStack_34), 6 < iVar2)) {
    sVar1 = CONCAT11(uStack_29,uStack_2e);
    iVar2 = cdrom_get_track_info_constprop_0(param_1,sVar1,auStack_54);
    if ((7 < iVar2) &&
       ((-1 < (int)((uint)bStack_4e << 0x19) ||
        ((sVar1 != 1 &&
         (iVar2 = cdrom_get_track_info_constprop_0(param_1,sVar1 + -1,auStack_54), -1 < iVar2))))))
    {
      if (iVar2 < 0x10) {
        bStack_4d = 0;
      }
      else {
        bStack_4d = bStack_4d & 1;
      }
      if (bStack_4d != 0) {
        uStack_58 = uStack_48 << 0x18 | (uStack_48 >> 8 & 0xff) << 0x10 |
                    (uStack_48 >> 0x10 & 0xff) << 8 | uStack_48 >> 0x18;
        goto LAB_c05b7402;
      }
    }
  }
  iVar2 = cdrom_get_last_written(param_1,&uStack_58);
  if (iVar2 != 0) {
    return iVar2;
  }
  uStack_58 = uStack_58 + 7;
LAB_c05b7402:
  uVar3 = *(uint *)(((uint)&uStack_58 & 0xffffe000) + 8);
  if (param_2 < 0xfffffffc && param_2 + 4 <= uVar3) {
    uVar3 = 0;
  }
  if ((uVar3 == 0) && (iVar2 = arm_copy_to_user(param_2,&uStack_58,4), iVar2 == 0)) {
    return 0;
  }
  return -0xe;
}
