// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformInputContext::reset、FUN_000148ec、QDBusPendingReplyData::~QDBusPendingReplyData、FUN_000147b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013cc8
// 地址：0x13cc8
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00013cc8(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;

  iVar2 = param_1;
  local_14 = param_2;
  QPlatformInputContext::reset();
  iVar1 = *(int *)(param_1 + 8);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    FUN_000148ec((QDBusPendingReplyData *)&local_14,*(undefined4 *)(iVar1 + 8),
                 *(char *)(iVar1 + 0xc),iVar1,iVar2);
    QDBusPendingReplyData::~QDBusPendingReplyData((QDBusPendingReplyData *)&local_14);
    local_14 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
    *(undefined4 **)(*(int *)(param_1 + 8) + 0x10) = &QArrayData::shared_null;
    FUN_000147b4((QDBusPendingReplyData *)&local_14);
  }
  return;
}
