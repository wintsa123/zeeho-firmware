// 功能：启动 ap_mode。
// 名称：start_ap_mode
// 地址：0x52ca4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void start_ap_mode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x6c4) = 0;
  *(undefined1 *)(param_1 + 0xf84) = 0;
  *(undefined4 *)(param_1 + 0x640) = 0;
  *(undefined4 *)(param_1 + 0x644) = 0;
  *(undefined4 *)(param_1 + 0x648) = 0;
  *(undefined4 *)(param_1 + 0x650) = 0;
  *(undefined4 *)(param_1 + 0x56c) = 0;
  *(undefined1 *)(param_1 + 0xb16) = 0;
  *(undefined1 *)(param_1 + 0xb15) = 0;
  *(undefined1 *)(param_1 + 0xb14) = 0;
  *(undefined4 *)(param_1 + 0x654) = 0;
  *(undefined4 *)(param_1 + 0x658) = 0;
  ATOMIC_SET(param_1 + 0x64c,0,param_3,param_4,param_4);
  ATOMIC_SET(param_1 + 0x65c,0);
  *(undefined4 *)(param_1 + 0x660) = 0;
  *(undefined4 *)(param_1 + 0x664) = 0;
  *(undefined2 *)(param_1 + 0x668) = 0;
  *(undefined1 *)(param_1 + 0x66a) = 0;
  _rtw_memset(param_1 + 0x634,0,10);
  *(undefined1 *)(param_1 + 0x63e) = 0;
  *(undefined1 *)(param_1 + 0x1bad) = 0xff;
  if (*(short *)(param_1 + 0x150c) != 0) {
    iVar1 = 0;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x1508) + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x150c));
  }
  iVar1 = rtw_get_bcmc_stainfo(param_1);
  if (iVar1 != 0) {
    rtw_free_stainfo(param_1,iVar1);
  }
  rtw_init_bcmc_stainfo(param_1);
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x10c) != '\0') {
    RTW_SET_SCAN_BAND_SKIP(param_1,2);
  }
  return;
}
