// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00025888、FUN_00020a34、FUN_000256e6、request，使用字符串 "Rescheduling scan request: %d.%06d sec"，并访问全局量 LAB_000d6bfc_1，根据条件分支处理。
// 名称：FUN_000d5814
// 地址：0xd5814
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d5814(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;

  if (*(int *)(param_1 + 0xac4) == 0) {
    iVar1 = FUN_00025888(param_2,param_3,&LAB_000d6bfc_1,param_1,0,param_2,param_3);
    if (iVar1 == 1) {
      pcVar2 = "Rescheduling scan request: %d.%06d sec";
    }
    else {
      if (iVar1 != 0) {
        FUN_00020a34(param_1,2,"Setting scan request: %d.%06d sec",param_2,param_3);
        FUN_000256e6(param_2,param_3,&LAB_000d6bfc_1,param_1,0);
        return;
      }
      pcVar2 =
      "Ignore new scan request for %d.%06d sec since an earlier request is scheduled to trigger sooner"
      ;
    }
  }
  else {
    pcVar2 = "Ignore scan request (%d.%06d sec) on p2p_mgmt interface";
  }
  FUN_00020a34(param_1,2,pcVar2,param_2,param_3);
  return;
}
