// 功能：功能未能确认；函数体调用了 FUN_000342d6。
// 名称：FUN_0006007c
// 地址：0x6007c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006007c(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_000342d6(0x34);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = *param_1;
    *(undefined4 *)(iVar1 + 0x30) = param_1[1];
    *(int *)(iVar1 + 4) = iVar1 + 4;
    *(int *)(iVar1 + 8) = iVar1 + 4;
    *(int *)(iVar1 + 0xc) = iVar1 + 0xc;
    *(int *)(iVar1 + 0x10) = iVar1 + 0xc;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x14;
    *(int *)(iVar1 + 0x18) = iVar1 + 0x14;
    *(int *)(iVar1 + 0x20) = iVar1 + 0x20;
    *(int *)(iVar1 + 0x24) = iVar1 + 0x20;
  }
  return;
}
