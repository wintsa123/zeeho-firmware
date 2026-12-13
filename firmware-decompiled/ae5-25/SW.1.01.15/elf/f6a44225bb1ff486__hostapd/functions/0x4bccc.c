// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_0004b368。
// 名称：FUN_0004bccc
// 地址：0x4bccc
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004bccc(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int local_14 [2];

  uVar4 = *param_1;
  FUN_000337a0(2,"nl80211: Getting wowlan status");
  uVar1 = FUN_0004b368(uVar4,0,0x49);
  iVar2 = FUN_0004971e(uVar4,uVar1,&LAB_000470f4_1,local_14,0,0);
  if (iVar2 == 0) {
    pcVar3 = "enabled";
    if (local_14[0] == 0) {
      pcVar3 = "disabled";
    }
    FUN_000337a0(2,"nl80211: wowlan is %s",pcVar3);
  }
  else {
    FUN_000337a0(2,"nl80211: Getting wowlan status failed");
    local_14[0] = 0;
  }
  return local_14[0];
}
