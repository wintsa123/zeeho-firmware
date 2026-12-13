// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_000daba0。
// 名称：FUN_000dee10
// 地址：0xdee10
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000dee10(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_000204c8(2,"nl80211: Remove beacon (ifindex=%d)",*(undefined4 *)(iVar2 + 0x44),param_4,param_1
               ,param_2,param_3);
  FUN_000daba0(param_1);
  uVar1 = FUN_000de5dc(iVar2,0,0x10);
  FUN_000dc892(iVar2,uVar1,0,0,0,0);
  return;
}
