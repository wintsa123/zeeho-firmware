// 功能：实现 mDNSCoreInitComplete：初始化、分配或创建对象并建立所需关联；调用 mDNS_Lock_、LogMsgWithLevel、mDNS_busy、mDNS_reentrancy、mDNS_Unlock_，使用字符串 "mDNSCoreInitComplete"，根据条件分支处理，读写参数对象字段。
// 名称：mDNSCoreInitComplete
// 地址：0x16c138
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNSCoreInitComplete(int param_1,undefined4 param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x14) = param_2;
  if (*(int *)(param_1 + 0x24) == 0) {
    return;
  }
  mDNS_Lock_(param_1,"mDNSCoreInitComplete");
  iVar1 = *(int *)(param_1 + 0x30) + 1;
  *(int *)(param_1 + 0x30) = iVar1;
  if (iVar1 != *(int *)(param_1 + 0x2c)) {
    LogMsgWithLevel(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "mDNSCoreInitComplete",*(int *)(param_1 + 0x2c),iVar1);
  }
  (**(code **)(param_1 + 0x24))(param_1,0);
  iVar1 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0x2c) != iVar1) {
    LogMsgWithLevel(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                    "mDNSCoreInitComplete",*(int *)(param_1 + 0x2c),iVar1);
    iVar1 = *(int *)(param_1 + 0x30);
  }
  *(int *)(param_1 + 0x30) = iVar1 + -1;
  mDNS_Unlock_(param_1,"mDNSCoreInitComplete");
  return;
}
