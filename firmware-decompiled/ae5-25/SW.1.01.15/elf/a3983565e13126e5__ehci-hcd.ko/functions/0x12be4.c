// 功能：功能未能确认；函数体调用了 FUN_00012a94。
// 名称：ehci_platform_suspend
// 地址：0x12be4
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4
ehci_platform_suspend(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;

  iVar1 = *(int *)(param_1 + 0x4c);
  bVar2 = ~*(byte *)(*(int *)(iVar1 + 0x34) + 0x280) & 1;
  if ((~*(ushort *)(param_1 + 0x54) & 0x101) == 0) {
    bVar2 = 1;
  }
  if (bVar2 == 0) {
    FUN_00012a94(iVar1 + 0x188,1,iVar1,0,param_4);
  }
  return 0;
}
