// 功能：更新 sta_vht_info_apmode。
// 名称：update_sta_vht_info_apmode
// 地址：0x42b9e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void update_sta_vht_info_apmode(int param_1,int param_2)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;

  if (*(char *)(param_2 + 0xb89) == '\0') {
    return;
  }
  bVar2 = *(byte *)(param_2 + 0xb9f);
  if (((bVar2 & 1) == 0) || (2 < *(byte *)(param_2 + 0xbc0) - 1)) {
    if ((bVar2 & 2) != 0) goto LAB_00042bcc;
    if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) goto LAB_00042bd6;
    uVar3 = 2;
  }
  else if ((bVar2 & 2) == 0) {
    uVar3 = 2;
  }
  else {
LAB_00042bcc:
    uVar3 = *(byte *)(param_2 + 0xbc5) & 3;
  }
  *(uint *)(param_2 + 0x1c) = uVar3;
LAB_00042bd6:
  *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) & 0xf3 | 4;
  bVar2 = *(byte *)(param_1 + 0x5be) & 2;
  if (((*(byte *)(param_1 + 0x5be) & 2) != 0) &&
     (bVar2 = (byte)((*(byte *)(param_2 + 0xba0) & 0x1f) >> 4),
     (*(byte *)(param_2 + 0xba0) & 0x10) != 0)) {
    if (rtw_drv_log_level < 4) {
      bVar2 = 10;
    }
    else {
      printk("%s%sRTW: Current STA(%d) VHT LDPC = %02X\n",&_LC2,&_LC2,
             *(undefined2 *)(param_2 + 0x28),10);
      bVar2 = 10;
    }
  }
  *(byte *)(param_2 + 0xb8a) = bVar2;
  if ((uint)*(byte *)(param_1 + 0x711) < *(uint *)(param_2 + 0x1c)) {
    *(uint *)(param_2 + 0x1c) = (uint)*(byte *)(param_1 + 0x711);
  }
  if (*(uint *)(param_2 + 0x1c) == 2) {
    *(byte *)(param_2 + 0xb93) = *(byte *)(param_1 + 0x5c7) & *(byte *)(param_2 + 0xba0) >> 5 & 1;
  }
  else if (2 < *(uint *)(param_2 + 0x1c)) {
    *(byte *)(param_2 + 0xb93) = *(byte *)(param_1 + 0x5c7) & *(byte *)(param_2 + 0xba0) >> 6 & 1;
  }
  bVar2 = *(byte *)(param_1 + 0x5bf) & 2;
  if (((*(byte *)(param_1 + 0x5bf) & 2) != 0) &&
     (bVar2 = *(byte *)(param_2 + 0xba1) & 7, (*(byte *)(param_2 + 0xba1) & 7) != 0)) {
    if (rtw_drv_log_level < 4) {
      bVar2 = 10;
    }
    else {
      printk("%s%sRTW: Current STA(%d) VHT STBC = %02X\n",&_LC2,&_LC2,
             *(undefined2 *)(param_2 + 0x28),10);
      bVar2 = 10;
    }
  }
  *(byte *)(param_2 + 0xb8b) = bVar2;
  *(char *)(param_2 + 0xb95) = (char)((*(ushort *)(param_2 + 0xba2) & 0x3ff) >> 7);
  _rtw_memcpy(param_2 + 0xb97,param_2 + 0xba4,2);
  uVar1 = rtw_get_vht_highest_rate(param_2 + 0xb97);
  *(undefined1 *)(param_2 + 0xb96) = uVar1;
  return;
}
