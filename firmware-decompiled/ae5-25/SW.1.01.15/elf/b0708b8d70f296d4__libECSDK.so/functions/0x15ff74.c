// 功能：实现 mDNS_StopResolveService：解析输入并执行相应处理流程；调用 mDNS_Lock_、mDNS_StopQuery_internal、mDNS_Unlock_，使用字符串 "mDNS_StopResolveService"，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_StopResolveService
// 地址：0x15ff74
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_StopResolveService(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;

  mDNS_Lock_(param_1,"mDNS_StopResolveService");
  uVar1 = extraout_r2;
  if (-1 < *(int *)(param_2 + 0x10)) {
    mDNS_StopQuery_internal(param_1,param_2);
    uVar1 = extraout_r2_00;
  }
  if (-1 < *(int *)(param_2 + 0x274)) {
    mDNS_StopQuery_internal(param_1,param_2 + 0x264);
    uVar1 = extraout_r2_01;
  }
  if (-1 < *(int *)(param_2 + 0x4d8)) {
    mDNS_StopQuery_internal(param_1,param_2 + 0x4c8);
    uVar1 = extraout_r2_02;
  }
  if (-1 < *(int *)(param_2 + 0x73c)) {
    mDNS_StopQuery_internal(param_1,param_2 + 0x72c);
    uVar1 = extraout_r2_03;
  }
  mDNS_Unlock_(param_1,"mDNS_StopResolveService",uVar1,param_4);
  return;
}
