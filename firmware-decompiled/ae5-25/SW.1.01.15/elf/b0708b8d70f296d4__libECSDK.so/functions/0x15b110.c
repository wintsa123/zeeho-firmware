// 功能：功能未能确认；可见对 LogMsgWithLevel 的调用。
// 名称：mDNS_PurgeCacheResourceRecord
// 地址：0x15b110
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_PurgeCacheResourceRecord(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x2c) != *(int *)(param_1 + 0x30) + 1) {
    LogMsgWithLevel(0,
                    "mDNS_PurgeCacheResourceRecord: Lock not held! mDNS_busy (%ld) mDNS_reentrancy (%ld)"
                   );
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  *(undefined4 *)(param_2 + 0x44) = 4;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(int *)(param_2 + 0x30) = iVar1 + mDNSPlatformOneSecond * -0x3c;
  FUN_0015ad5c(param_1,param_2);
  return;
}
