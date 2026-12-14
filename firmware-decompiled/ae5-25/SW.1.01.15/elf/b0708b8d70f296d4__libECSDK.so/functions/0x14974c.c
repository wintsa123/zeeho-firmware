// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 mDNSPlatformSourceAddrForDest、mDNSv4AddrIsRFC1918，根据条件分支处理，读写参数对象字段，返回处理结果。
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
