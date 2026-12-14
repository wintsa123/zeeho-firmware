// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_000146fe、QDBusPendingReplyData::setMetaTypes，操作全局量 DAT_000292a0、LAB_000147ce_1，根据条件分支处理。
// 名称：FUN_00015fb0
// 地址：0x15fb0
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void FUN_00015fb0(int *param_1)

{
  int iVar1;
  int local_1c;

  if (*param_1 != 0) {
    DataMemoryBarrier(0x1f);
    if (DAT_000292a0 == 0) {
      QMetaObject::normalizedType((char *)&local_1c);
      iVar1 = QMetaType::registerNormalizedType
                        (&local_1c,FUN_000147d2 + 1,FUN_0001468c + 1,&LAB_000147ce_1,
                         FUN_00014664 + 1,4,0x103,0);
      FUN_000146fe(&local_1c);
      DataMemoryBarrier(0x1f);
      DAT_000292a0 = iVar1;
    }
    local_1c = DAT_000292a0;
    QDBusPendingReplyData::setMetaTypes((int)param_1,(int *)0x1);
  }
  return;
}
