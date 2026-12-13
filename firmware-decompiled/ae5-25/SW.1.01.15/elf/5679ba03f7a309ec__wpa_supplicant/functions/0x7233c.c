// 功能：功能未能确认；函数体调用了 FUN_000856a0、FUN_000856d8。
// 名称：FUN_0007233c
// 地址：0x7233c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0007233c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000856a0(param_1 + 0xa8);
  if ((iVar1 == 0) && (iVar1 = FUN_000856d8(param_1 + 0xa8), iVar1 == 0)) {
    uVar2 = 2;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
