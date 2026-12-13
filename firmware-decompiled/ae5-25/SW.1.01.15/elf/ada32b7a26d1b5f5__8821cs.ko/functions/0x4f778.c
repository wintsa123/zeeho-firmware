// 功能：更新 sta_info_apmode。
// 名称：update_sta_info_apmode
// 地址：0x4f778
// 组件：8821cs.ko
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
    if (*(int *)(param_1 + 0x1750) == 2) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)(param_2 + 0x210) = uVar4;
  VCS_update(param_1,param_2);
  if (*(char *)(param_2 + 0xb40) == '\0') {
    *(undefined1 *)(param_2 + 0xb41) = 0;
    *(undefined1 *)(param_2 + 0xb4e) = 0;
    *(undefined1 *)(param_2 + 0xb4f) = 0;
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined1 *)(param_2 + 0xb4d) = 0;
    bVar2 = 0;
    bVar3 = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0xb41) = *(undefined1 *)(param_1 + 0x575);
    *(char *)(param_2 + 0xb4c) = (char)((*(byte *)(param_2 + 0xb59) & 0x1f) >> 2);
    uVar1 = *(ushort *)(param_2 + 0xb57);
    *(uint *)(param_2 + 0x1c) = ((*(ushort *)(param_1 + 0x58b) & uVar1) & 3) >> 1;
    if (((*(byte *)(param_2 + 0xb56) & 1) != 0) && ((*(byte *)(param_2 + 0xb72) & 4) == 0)) {
      *(undefined4 *)(param_2 + 0x1c) = 0;
    }
    if ((*(char *)(param_2 + 0xcc2) == '\0') && (*(char *)(param_1 + 0x66a) == '\0')) {
      if ((uint)*(byte *)(param_1 + 0x711) < *(uint *)(param_2 + 0x1c)) {
        *(uint *)(param_2 + 0x1c) = (uint)*(byte *)(param_1 + 0x711);
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x1c) = 0;
    }
    *(undefined1 *)(param_2 + 0xb4d) = *(undefined1 *)(param_1 + 0x712);
    if ((*(ushort *)(param_1 + 0x58b) & uVar1 & 0x20) != 0) {
      *(undefined1 *)(param_2 + 0xb4e) = 1;
    }
    if ((*(ushort *)(param_1 + 0x58b) & uVar1 & 0x40) != 0) {
      *(bool *)(param_2 + 0xb4f) = *(int *)(param_2 + 0x1c) == 1;
    }
    *(undefined4 *)(param_2 + 0x204) = 1;
    bVar2 = *(byte *)(param_1 + 0x586) & 2;
    if (((*(byte *)(param_1 + 0x586) & 2) != 0) &&
       (bVar2 = *(byte *)(param_2 + 0xb57) & 1, (*(byte *)(param_2 + 0xb57) & 1) != 0)) {
      if (rtw_drv_log_level < 4) {
        bVar2 = 10;
      }
      else {
        printk("%s%sRTW: Enable HT Tx LDPC for STA(%d)\n",&_LC2,&_LC2,
               *(undefined2 *)(param_2 + 0x28));
        bVar2 = 10;
      }
    }
    bVar3 = *(byte *)(param_1 + 0x587) & 2;
    if (((*(byte *)(param_1 + 0x587) & 2) != 0) &&
       (bVar3 = *(byte *)(param_2 + 0xb58) & 3, (*(byte *)(param_2 + 0xb58) & 3) != 0)) {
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
  *(byte *)(param_2 + 0xb52) = bVar2;
  *(byte *)(param_2 + 0xb53) = bVar3;
  send_delba(param_1,0,param_2 + 0x21);
  send_delba(param_1,1,param_2 + 0x21);
  *(undefined1 *)(param_2 + 0xb50) = 0;
  *(undefined1 *)(param_2 + 0xb51) = 0;
  update_sta_vht_info_apmode(param_1,param_2);
  uVar4 = rtw_get_tx_bw_mode(param_1,param_2);
  bVar2 = query_ra_short_GI(param_2,uVar4);
  *(byte *)(param_2 + 0x42) = *(byte *)(param_2 + 0x42) & 0xfd | (bVar2 & 1) << 1;
  update_ldpc_stbc_cap(param_2);
  _rtw_memset(param_2 + 0x2c8,0,0x438);
  rtw_hal_set_odm_var(param_1,0,param_2,1);
  *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
  if (((*(uint *)(param_1 + 0x18) & 0x200) == 0) && (*(int *)(param_1 + 0x1750) == 2)) {
    *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) | 0x1000000;
  }
  *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) | 1;
  __local_bh_enable_ip(0x4f9ae,0x200);
  return;
}
