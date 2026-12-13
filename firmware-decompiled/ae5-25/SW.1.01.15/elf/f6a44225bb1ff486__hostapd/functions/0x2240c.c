// 功能：功能未能确认；检查条件 param_3 < 4。
// 名称：FUN_0002240c
// 地址：0x2240c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002240c(int param_1,undefined1 *param_2,uint param_3,uint param_4,char param_5)

{
  int iVar1;

  iVar1 = FUN_00027d9a();
  if (iVar1 != 0) {
    if (param_3 < 4) {
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,
                   "STA-OPMODE-SMPS-MODE-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %s",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                   (&PTR_s_automatic_0008a428)[param_3]);
    }
    if (param_4 < 6) {
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,
                   "STA-OPMODE-MAX-BW-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %s",*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[4],param_2[5],(&PTR_s_20_no_HT__0008a438)[param_4])
      ;
    }
    if (param_5 != -1) {
      FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,
                   "STA-OPMODE-N_SS-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %d",*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[4],param_2[5],param_5);
    }
  }
  return;
}
