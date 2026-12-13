// 功能：功能未能确认；函数体调用了 FUN_000c45b4。
// 名称：FUN_000d5e3c
// 地址：0xd5e3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d5e3c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  FUN_000c45b4(param_1 + 0x50,iVar1,param_2);
  return;
}
