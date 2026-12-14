// 功能：实现 CompleteDeregistration：处理相关业务逻辑；调用 GetRRDisplayString_rdb、LogMsgWithLevel、FUN_00161f8c、mDNS_Deregister_internal，使用字符串 "CompleteDeregistration: called for Resource r…"，根据条件分支处理，读写参数对象字段。
// 名称：CompleteDeregistration
// 地址：0x162080
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CompleteDeregistration(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (mDNS_LoggingEnabled != 0) {
    uVar1 = GetRRDisplayString_rdb(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x37);
    LogMsgWithLevel(3,"CompleteDeregistration: called for Resource record %s",uVar1);
  }
  *(undefined1 *)(param_2 + 4) = 8;
  *(undefined1 *)(param_2 + 0x7f) = 0;
  *(undefined4 *)(param_2 + 0x49) = 0;
  *(undefined2 *)(param_2 + 0x4d) = 0;
  if (*(char *)(param_2 + 0x80) != '\0') {
    FUN_00161f8c(param_1,param_2,0);
    *(undefined1 *)(param_2 + 0x80) = 0;
  }
  mDNS_Deregister_internal(param_1,param_2,0,param_4);
  return;
}
