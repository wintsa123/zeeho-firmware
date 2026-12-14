// 功能：TLS 协商完成通知：更新共享状态并调用调用方回调
// 名称：FUN_00468c6e
// 地址：0x468c6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00468c6e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  aws_on_tls_negotiation_completed(iVar1 + 0x10,param_3);
  if (*(int *)(iVar1 + 0xfc) != 0) {
    (**(code **)(iVar1 + 0xfc))(param_1,param_2,param_3,param_4);
  }
  return;
}
