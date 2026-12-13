// 功能：初始化 mlme_ext_priv。
// 名称：init_mlme_ext_priv
// 地址：0x39374
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void init_mlme_ext_priv(int param_1)

{
  undefined1 uVar1;

  *(int *)(param_1 + 0x6b8) = param_1;
  ATOMIC_SET(param_1 + 0x6c0,0);
  *(undefined2 *)(param_1 + 0x6c4) = 0;
  *(undefined2 *)(param_1 + 0x6c6) = 0;
  *(undefined1 *)(param_1 + 0x6c8) = *(undefined1 *)(param_1 + 0x2a81);
  *(undefined1 *)(param_1 + 0x6c9) = 0;
  *(undefined1 *)(param_1 + 0x6ca) = 0;
  *(undefined4 *)(param_1 + 0xf20) = 0;
  *(undefined1 *)(param_1 + 0x6cb) = *(undefined1 *)(param_1 + 0x2a82);
  init_mlme_default_rate_set(param_1);
  if ((*(byte *)(param_1 + 0x6c8) < 0xf) && ((*(byte *)(param_1 + 0x2a82) & 1) != 0)) {
    *(undefined1 *)(param_1 + 0xf1a) = 2;
    *(undefined4 *)(param_1 + 0xf1c) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xf1a) = 0xc;
    *(undefined4 *)(param_1 + 0xf1c) = 1;
  }
  *(undefined1 *)(param_1 + 0x6f8) = 0;
  *(undefined1 *)(param_1 + 0x6f9) = 0;
  rtw_mi_update_iface_status(param_1 + 0x18,0);
  sitesurvey_set_offch_state(param_1,0);
  *(undefined4 *)(param_1 + 0x704) = 0;
  *(undefined4 *)(param_1 + 0x6fc) = 0;
  *(undefined2 *)(param_1 + 0x710) = 100;
  *(undefined1 *)(param_1 + 0x718) = 0xff;
  *(undefined1 *)(param_1 + 0x719) = 0xff;
  if ((*(byte *)(param_1 + 0x28) & 4) == 0) {
    uVar1 = 0x30;
  }
  else {
    uVar1 = 0x31;
  }
  *(undefined1 *)(param_1 + 0x71c) = uVar1;
  *(undefined1 *)(param_1 + 0x71d) = 0x31;
  *(undefined1 *)(param_1 + 0x71f) = 0;
  *(undefined1 *)(param_1 + 0x720) = 3;
  *(undefined2 *)(param_1 + 0x728) = 400;
  *(undefined1 *)(param_1 + 0xf18) = 0;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  *(undefined4 *)(param_1 + 0xa18) = 0;
  *(undefined4 *)(param_1 + 0xa1c) = 0;
  *(undefined4 *)(param_1 + 0xa20) = 0;
  *(undefined4 *)(param_1 + 0xa24) = 0;
  *(undefined4 *)(param_1 + 0xa28) = 0;
  *(undefined4 *)(param_1 + 0xa38) = 0;
  *(undefined4 *)(param_1 + 0xa3c) = 0;
  *(undefined4 *)(param_1 + 0xa34) = 0;
  *(undefined4 *)(param_1 + 0xa30) = 0;
  _rtw_memset(param_1 + 0xa40,0,0x80);
  *(undefined1 *)(param_1 + 0xac7) = 9;
  *(undefined1 *)(param_1 + 0xac8) = 2;
  *(undefined1 *)(param_1 + 0xad6) = 0;
  *(undefined2 *)(param_1 + 0xf3e) = 0xffff;
  *(undefined1 *)(param_1 + 0xf3d) = 0xff;
  *(undefined2 *)(param_1 + 0xed2) = 0;
  *(undefined1 *)(param_1 + 0xad7) = *(undefined1 *)(param_1 + 0x2ebd);
  init_mlme_ext_timer(param_1);
  init_mlme_ap_info(param_1);
  *(undefined4 *)(param_1 + 0xf14) = 0;
  *(undefined1 *)(param_1 + 0x6bc) = 1;
  *(undefined1 *)(param_1 + 0xf40) = 1;
  *(undefined1 *)(param_1 + 0xf48) = *(undefined1 *)(param_1 + 0x2f3a);
  *(undefined1 *)(param_1 + 0xf49) = *(undefined1 *)(param_1 + 0x2f3b);
  return;
}
