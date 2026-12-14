// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_0007fd4c，使用字符串 "current_mode != IEEE80211A"，并访问全局量 LAB_0007fde6，按多分支选择处理路径。
// 名称：FUN_0007fda8
// 地址：0x7fda8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0007fda8(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (*(int **)(param_1 + 0x464) == (int *)0x0) {
    return 0;
  }
  if (**(int **)(param_1 + 0x464) != 2) {
    FUN_000337a0(4,"current_mode != IEEE80211A");
    return 0;
  }
  iVar3 = param_3;
  switch(param_3) {
  case 0:
  case 1:
    if (param_2 == 0) {
      param_2 = param_4;
    }
    goto LAB_0007fde6;
  case 2:
    param_2 = param_4 + -10;
    param_5 = 0;
    break;
  case 3:
    param_2 = param_4 + -0x1e;
    param_5 = 0;
    iVar3 = 4;
    break;
  case 4:
    param_2 = param_4 + -0x1e;
    param_5 = param_5 + -0x1e;
    break;
  case 5:
    param_2 = param_4 + -0x46;
    param_5 = 0;
    iVar3 = 8;
    break;
  default:
    FUN_000337a0(3,"DFS chan_width %d not supported",param_3);
LAB_0007fde6:
    param_5 = 0;
    iVar3 = 1;
  }
  FUN_000337a0(2,"DFS freq: %dMHz, n_chans: %d",param_2,iVar3);
  iVar4 = 0;
  iVar1 = param_2;
  do {
    iVar2 = iVar1 + 0x14;
    iVar1 = FUN_0007fd4c(param_1 + 0x464,iVar1,param_6);
    iVar4 = iVar4 + iVar1;
    iVar5 = param_5;
    if (param_3 == 4) {
      iVar5 = param_5 + 0x14;
      iVar1 = FUN_0007fd4c(param_1 + 0x464,param_5,param_6);
      iVar4 = iVar4 + iVar1;
    }
    iVar1 = iVar2;
    param_5 = iVar5;
  } while (iVar2 != iVar3 * 0x14 + param_2);
  return iVar4;
}
