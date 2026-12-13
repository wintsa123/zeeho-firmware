// 功能：功能未能确认；函数体调用了 FUN_000342d6。
// 名称：FUN_0001f780
// 地址：0x1f780
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f780(void)

{
  int iVar1;

  iVar1 = FUN_000342d6(0x558);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x4ec) = iVar1 + 0x4ec;
    *(int *)(iVar1 + 0x4f0) = iVar1 + 0x4ec;
  }
  return;
}
