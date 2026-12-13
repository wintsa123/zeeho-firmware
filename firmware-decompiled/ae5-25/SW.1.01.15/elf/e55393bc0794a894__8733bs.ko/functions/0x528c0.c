// 功能：启动 ap_mode。
// 名称：start_ap_mode
// 地址：0x528c0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void start_ap_mode(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x67c) = 0;
  *(undefined1 *)(param_1 + 0xf3c) = 0;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  *(undefined4 *)(param_1 + 0x5fc) = 0;
  *(undefined4 *)(param_1 + 0x600) = 0;
  *(undefined4 *)(param_1 + 0x608) = 0;
  *(undefined4 *)(param_1 + 0x574) = 0;
  *(undefined1 *)(param_1 + 0xace) = 0;
  *(undefined1 *)(param_1 + 0xacd) = 0;
  *(undefined1 *)(param_1 + 0xacc) = 0;
  *(undefined4 *)(param_1 + 0x60c) = 0;
  *(undefined4 *)(param_1 + 0x610) = 0;
  ATOMIC_SET(param_1 + 0x604,0,param_3,param_4,param_4);
  ATOMIC_SET(param_1 + 0x614,0);
  *(undefined4 *)(param_1 + 0x618) = 0;
  *(undefined4 *)(param_1 + 0x61c) = 0;
  *(undefined2 *)(param_1 + 0x620) = 0;
  *(undefined1 *)(param_1 + 0x622) = 0;
  _rtw_memset(param_1 + 0x5ec,0,10);
  *(undefined1 *)(param_1 + 0x5f6) = 0;
  *(undefined1 *)(param_1 + 0x1b55) = 0xff;
  if (*(short *)(param_1 + 0x14b4) != 0) {
    iVar1 = 0;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x14b0) + iVar1 * 4) = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x14b4));
  }
  iVar1 = rtw_get_bcmc_stainfo(param_1);
  if (iVar1 != 0) {
    rtw_free_stainfo(param_1,iVar1);
  }
  rtw_init_bcmc_stainfo(param_1);
  if (*(char *)(*(int *)(param_1 + 0x14) + 0x100) != '\0') {
    RTW_SET_SCAN_BAND_SKIP(param_1,2);
  }
  return;
}
