// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000204c8、FUN_000dd230、FUN_000dc892、strerror、d，使用字符串 "nl80211: Abort scan"，根据条件分支处理，返回处理结果。
// 名称：FUN_000e9a70
// 地址：0xe9a70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e9a70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar4 = *param_1;
  FUN_000204c8(2,"nl80211: Abort scan",param_3,param_4,param_1,param_2,param_3);
  uVar1 = FUN_000dd230(param_1,0,0x72);
  uVar5 = 0;
  uVar6 = 0;
  iVar2 = FUN_000dc892(uVar4,uVar1,0,0,0,0);
  if (iVar2 != 0) {
    pcVar3 = strerror(-iVar2);
    FUN_000204c8(2,"nl80211: Abort scan failed: ret=%d (%s)",iVar2,pcVar3,uVar5,uVar6,param_3);
  }
  return iVar2;
}
