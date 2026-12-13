// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000dc868。
// 名称：FUN_000e2280
// 地址：0xe2280
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000e2280(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1fc);
  FUN_000204c8(2,"%s(reason_code=%d)","wpa_driver_nl80211_disconnect",param_2,param_1,param_2,
               param_3);
  uVar1 = FUN_000dc868(param_1);
  iVar2 = FUN_000e21c0(uVar1,0,0x30,param_2,0,param_3);
  *(byte *)(param_1 + 0x23d) = *(byte *)(param_1 + 0x23d) & 0xfd | (iVar3 != 0 && iVar2 == 0) << 1;
  return;
}
