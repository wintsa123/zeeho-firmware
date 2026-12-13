// 功能：功能未能确认；可见对 _rtw_memcmp、printk 的调用。
// 名称：FUN_00079564
// 地址：0x79564
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00079564(int param_1,undefined1 *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = *(int *)(param_1 + 0x480);
  iVar5 = iVar6 + 0x2595;
  iVar4 = 0;
  iVar7 = iVar6 + 0x16f8;
  do {
    iVar2 = _rtw_memcmp(iVar5,param_2,6);
    if (iVar2 == 1) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: BSSID(%02x:%02x:%02x:%02x:%02x:%02x) exists in the PMKList.\n",&_LC1,&_LC1,
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5]);
      }
      _rtw_memcpy(iVar7 + iVar4 * 0x40 + 0xea3,param_3,0x10);
      *(undefined1 *)(iVar6 + iVar4 * 0x40 + 0x2594) = 1;
      return;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x40;
  } while (iVar4 != 0x10);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: Use the new entry index = %d for this PMKID.\n",&_LC1,&_LC1,
           *(undefined1 *)(iVar6 + 0x2994));
  }
  _rtw_memcpy(iVar7 + (uint)*(byte *)(iVar6 + 0x2994) * 0x40 + 0xe9d,param_2,6);
  _rtw_memcpy(iVar7 + (uint)*(byte *)(iVar6 + 0x2994) * 0x40 + 0xea3,param_3,0x10);
  bVar1 = *(byte *)(iVar6 + 0x2994);
  *(undefined1 *)(iVar6 + (uint)bVar1 * 0x40 + 0x2594) = 1;
  uVar3 = bVar1 + 1;
  if ((uVar3 & 0xff) == 0x10) {
    *(undefined1 *)(iVar6 + 0x2994) = 0;
  }
  else {
    *(char *)(iVar6 + 0x2994) = (char)uVar3;
  }
  return;
}
