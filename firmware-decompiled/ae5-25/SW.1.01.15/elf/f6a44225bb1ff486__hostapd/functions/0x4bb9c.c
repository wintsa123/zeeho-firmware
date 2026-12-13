// 功能：功能未能确认；函数体调用了 FUN_000337a0、FUN_00047bcc。
// 名称：FUN_0004bb9c
// 地址：0x4bb9c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0004bb9c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_000337a0(2,"nl80211: Remove beacon (ifindex=%d)",*(undefined4 *)(iVar2 + 0x44),param_4,param_1
               ,param_2,param_3);
  FUN_00047bcc(param_1);
  uVar1 = FUN_0004b368(iVar2,0,0x10);
  FUN_0004971e(iVar2,uVar1,0,0,0,0);
  return;
}
