// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 LogMsgWithLevel、mDNSv4AddrIsRFC1918、mDNS_Register、mDNS_Deregister，使用字符串 "RegisterHostnameRecord: registration cancelle…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00148fe4
// 地址：0x148fe4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00148fe4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_2 + 0x38);
  if (iVar2 == 0) {
    LogMsgWithLevel(0,"RegisterHostnameRecord: registration cancelled");
    return;
  }
  if ((*(int *)(param_2 + 0x24) == 0) && (*(int *)(param_2 + 0x18) != 0)) {
    iVar3 = param_2 + 0x18;
    iVar1 = mDNSv4AddrIsRFC1918(iVar3);
    if (iVar1 == 0) {
      if (*(char *)(iVar2 + 0x144) == '\0') {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,"Advertising hostname %##s IPv4 %.4a (NAT gateway\'s external address)",
                          *(undefined4 *)(iVar2 + 0x160),iVar3);
        }
        *(undefined1 *)(iVar2 + 0x144) = 0x20;
        *(undefined4 *)(*(int *)(iVar2 + 0x164) + 4) = *(undefined4 *)(param_2 + 0x18);
        mDNS_Register(param_1,iVar2 + 0x140);
        return;
      }
      if (*(int *)(*(int *)(iVar2 + 0x164) + 4) != *(int *)(param_2 + 0x18)) {
        if (mDNS_LoggingEnabled != 0) {
          LogMsgWithLevel(3,
                          "Updating hostname %p %##s IPv4 from %.4a to %.4a (NAT gateway\'s external address)"
                          ,param_2,*(undefined4 *)(iVar2 + 0x160),*(int *)(iVar2 + 0x164) + 4,iVar3)
          ;
        }
        mDNS_Deregister(param_1,iVar2 + 0x140);
        return;
      }
    }
  }
  return;
}
