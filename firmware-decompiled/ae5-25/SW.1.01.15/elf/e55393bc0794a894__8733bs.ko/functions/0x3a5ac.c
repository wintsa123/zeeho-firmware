// 功能：实现 rtw_ap_wep_pk_setting：处理相关业务逻辑；调用 _rtw_memcpy、printk、s、set_stakey_hdl，使用字符串 "%s%sRTW: %s(%s)set WEP - PK with %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_ap_wep_pk_setting
// 地址：0x3a5ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_wep_pk_setting(int param_1,int param_2)

{
  uint uVar1;
  undefined1 auStack_41 [6];
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 auStack_39 [32];
  undefined1 local_19;

  if ((*(uint *)(param_1 + 0x16fc) & 0xfffffffb) != 1) {
    return;
  }
  uVar1 = 0;
  do {
    if (((*(byte *)(param_1 + 0x17e2) >> (uVar1 & 0xff) & 1) != 0) &&
       (*(uint *)(param_1 + 0x1700) == uVar1)) {
      local_3b = (undefined1)*(undefined4 *)(param_1 + 0x16fc);
      local_3a = (undefined1)uVar1;
      local_19 = 0;
      _rtw_memcpy(auStack_39,param_1 + 0x1704 + uVar1 * 0x20,0x10);
      _rtw_memcpy(auStack_41,param_2 + 0x21,6);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s(%s)set WEP - PK with %02x:%02x:%02x:%02x:%02x:%02x keyid:%u\n",&_LC1,
               &_LC1,"rtw_ap_wep_pk_setting",*(undefined4 *)(param_1 + 0x463c),
               *(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22),
               *(undefined1 *)(param_2 + 0x23),*(undefined1 *)(param_2 + 0x24),
               *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26),uVar1);
      }
      set_stakey_hdl(param_1,auStack_41);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  return;
}
