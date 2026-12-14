// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformInputContext::inputMethodAccepted、FUN_00014d24、QDBusError::QDBusError、QDBusPendingCall::QDBusPendingCall、FUN_00014a8c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00013c4c
// 地址：0x13c4c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00013c4c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  QDBusPendingCall aQStack_34 [4];
  QDBusPendingCall aQStack_30 [4];
  QDBusError aQStack_2c [4];
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  undefined1 local_1c;

  if (((*(char *)(*(int *)(param_1 + 8) + 0xc) == '\0') ||
      (iVar1 = QPlatformInputContext::inputMethodAccepted(), iVar1 == 0)) || (param_5 == '\0')) {
    local_1c = 0;
  }
  else {
    FUN_00014d24(aQStack_34,*(undefined4 *)(*(int *)(param_1 + 8) + 8),param_2,param_3 + -8,param_4)
    ;
    QDBusError::QDBusError(aQStack_2c);
    QDBusPendingCall::QDBusPendingCall(aQStack_30,aQStack_34);
    FUN_00014a8c(aQStack_2c,aQStack_30);
    QDBusPendingCall::~QDBusPendingCall(aQStack_30);
    QDBusPendingReplyData::~QDBusPendingReplyData((QDBusPendingReplyData *)aQStack_34);
    FUN_000147b4(auStack_24);
    FUN_000147b4(auStack_28);
  }
  return local_1c;
}
