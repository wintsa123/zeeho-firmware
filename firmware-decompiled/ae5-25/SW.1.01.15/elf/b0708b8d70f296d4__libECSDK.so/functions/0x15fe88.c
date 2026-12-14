// 功能：实现 mDNS_Reconfirm：处理相关业务逻辑；调用 mDNS_Lock_、FUN_0015aecc、FUN_0015afb0、mDNS_Unlock_，使用字符串 "mDNS_Reconfirm"，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_Reconfirm
// 地址：0x15fe88
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int mDNS_Reconfirm(undefined4 param_1,int param_2)

{
  int iVar1;

  mDNS_Lock_(param_1,"mDNS_Reconfirm");
  iVar1 = FUN_0015aecc(param_1,param_2,mDNSPlatformOneSecond * 5);
  if (iVar1 == 0) {
    FUN_0015afb0(param_1,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x14),0);
  }
  mDNS_Unlock_(param_1,"mDNS_Reconfirm");
  return iVar1;
}
