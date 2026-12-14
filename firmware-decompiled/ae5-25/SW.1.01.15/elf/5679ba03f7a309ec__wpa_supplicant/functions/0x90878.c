// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b624、FUN_00020a34，使用字符串 "STA-OPMODE-SMPS-MODE-CHANGED %02x:%02x:%02x:%…"，并访问全局量 DAT_00130dd0，根据条件分支处理。
// 名称：FUN_00090878
// 地址：0x90878
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00090878(int param_1,undefined1 *param_2,uint param_3,uint param_4,char param_5)

{
  int iVar1;

  iVar1 = FUN_0008b624();
  if (iVar1 != 0) {
    if (param_3 < 4) {
      FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,
                   "STA-OPMODE-SMPS-MODE-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %s",*param_2,
                   param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],
                   *(undefined4 *)(&DAT_00130dd0 + param_3 * 4));
    }
    if (param_4 < 6) {
      FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,
                   "STA-OPMODE-MAX-BW-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %s",*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[4],param_2[5],
                   *(undefined4 *)(&DAT_00130de0 + param_4 * 4));
    }
    if (param_5 != -1) {
      FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,
                   "STA-OPMODE-N_SS-CHANGED %02x:%02x:%02x:%02x:%02x:%02x %d",*param_2,param_2[1],
                   param_2[2],param_2[3],param_2[4],param_2[5],param_5);
    }
  }
  return;
}
