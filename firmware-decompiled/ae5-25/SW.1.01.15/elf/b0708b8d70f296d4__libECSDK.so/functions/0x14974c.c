// 功能：功能未能确认；可见对 mDNSPlatformSourceAddrForDest、mDNSv4AddrIsRFC1918 的调用。
// 名称：FUN_0014974c
// 地址：0x14974c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined2 FUN_0014974c(int param_1)

{
  int iVar1;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [20];

  mDNSPlatformSourceAddrForDest(auStack_24);
  iVar1 = mDNSv4AddrIsRFC1918(auStack_20);
  if (iVar1 == 0) {
    return 0x14e9;
  }
  return CONCAT11(*(undefined1 *)(param_1 + 0x2798),*(undefined1 *)(param_1 + 0x2799));
}
