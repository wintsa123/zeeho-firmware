// 功能：更新 sta_info_apmode。
// 名称：update_sta_info_apmode
// 地址：0x4f474
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void update_sta_info_apmode(int param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined1 auStack_90 [128];

  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s\n",&_LC2,&_LC2,"update_sta_info_apmode");
  }
  if ((*(uint *)(param_1 + 0x18) & 0x200) == 0) {
    if (*(int *)(param_1 + 0x16f8) == 2) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)(param_2 + 0x230) = uVar4;
  VCS_update(param_1,param_2);
  if (*(char *)(param_2 + 0xb60) == '\0') {
    *(undefined1 *)(param_2 + 0xb61) = 0;
    *(undefined1 *)(param_2 + 0xb6e) = 0;
    *(undefined1 *)(param_2 + 0xb6f) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined1 *)(param_2 + 0xb6d) = 0;
    bVar2 = 0;
    bVar3 = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0xb61) = *(undefined1 *)(param_1 + 0x57d);
    *(char *)(param_2 + 0xb6c) = (char)((*(byte *)(param_2 + 0xb79) & 0x1f) >> 2);
    uVar1 = *(ushort *)(param_2 + 0xb77);
    *(uint *)(param_2 + 0x1c) = ((*(ushort *)(param_1 + 0x593) & uVar1) & 3) >> 1;
    if (((*(byte *)(param_2 + 0xb76) & 1) != 0) && ((*(byte *)(param_2 + 0xb92) & 4) == 0)) {
      *(undefined4 *)(param_2 + 0x1c) = 0;
    }
    if ((*(char *)(param_2 + 0xc92) == '\0') && (*(char *)(param_1 + 0x622) == '\0')) {
      if ((uint)*(byte *)(param_1 + 0x6c9) < *(uint *)(param_2 + 0x1c)) {
        *(uint *)(param_2 + 0x1c) = (uint)*(byte *)(param_1 + 0x6c9);
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x1c) = 0;
    }
    *(undefined1 *)(param_2 + 0xb6d) = *(undefined1 *)(param_1 + 0x6ca);
    if ((*(ushort *)(param_1 + 0x593) & uVar1 & 0x20) != 0) {
      *(undefined1 *)(param_2 + 0xb6e) = 1;
    }
    if ((*(ushort *)(param_1 + 0x593) & uVar1 & 0x40) != 0) {
      *(bool *)(param_2 + 0xb6f) = *(int *)(param_2 + 0x1c) == 1;
    }
    *(undefined4 *)(param_2 + 0x224) = 1;
    bVar2 = *(byte *)(param_1 + 0x58e) & 2;
    if (((*(byte *)(param_1 + 0x58e) & 2) != 0) &&
       (bVar2 = *(byte *)(param_2 + 0xb77) & 1, (*(byte *)(param_2 + 0xb77) & 1) != 0)) {
      if (rtw_drv_log_level < 4) {
        bVar2 = 10;
      }
      else {
        printk("%s%sRTW: Enable HT Tx LDPC for STA(%d)\n",&_LC2,&_LC2,
               *(undefined2 *)(param_2 + 0x28));
        bVar2 = 10;
      }
    }
    bVar3 = *(byte *)(param_1 + 0x58f) & 2;
    if (((*(byte *)(param_1 + 0x58f) & 2) != 0) &&
       (bVar3 = *(byte *)(param_2 + 0xb78) & 3, (*(byte *)(param_2 + 0xb78) & 3) != 0)) {
      if (rtw_drv_log_level < 4) {
        bVar3 = 10;
      }
      else {
        printk("%s%sRTW: Enable HT Tx STBC for STA(%d)\n",&_LC2,&_LC2,
               *(undefined2 *)(param_2 + 0x28));
        bVar3 = 10;
      }
    }
  }
  *(byte *)(param_2 + 0xb72) = bVar2;
  *(byte *)(param_2 + 0xb73) = bVar3;
  send_delba(param_1,0,param_2 + 0x21);
  send_delba(param_1,1,param_2 + 0x21);
  *(undefined1 *)(param_2 + 0xb70) = 0;
  *(undefined1 *)(param_2 + 0xb71) = 0;
  uVar4 = rtw_get_tx_bw_mode(param_1,param_2);
  bVar2 = query_ra_short_GI(param_2,uVar4);
  *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) & 0xfd | (bVar2 & 1) << 1;
  update_ldpc_stbc_cap(param_2);
  _rtw_memset(param_2 + 0x2e8,0,0x438);
  rtw_hal_set_odm_var(param_1,0,param_2,1);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (((*(uint *)(param_1 + 0x18) & 0x200) == 0) && (*(int *)(param_1 + 0x16f8) == 2)) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) | 0x1000000;
  }
  *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) | 1;
  __local_bh_enable_ip(0x4f6a2,0x200);
  return;
}
