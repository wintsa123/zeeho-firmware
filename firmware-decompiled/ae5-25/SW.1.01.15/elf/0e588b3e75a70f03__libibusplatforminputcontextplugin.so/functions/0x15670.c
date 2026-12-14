// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_000146c0、QArrayData::deallocate，操作全局量 DAT_0002929c、LAB_00014548_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00015670
// 地址：0x15670
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

int FUN_00015670(void)

{
  int iVar1;
  int iVar2;
  QArrayData *local_1c;

  DataMemoryBarrier(0x1f);
  if (DAT_0002929c == 0) {
    QMetaObject::normalizedType((char *)&local_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (&local_1c,FUN_0001454c + 1,FUN_00014562 + 1,&LAB_00014548_1,FUN_00014586 + 1,
                       4,0x103,0);
    iVar2 = FUN_000146c0(local_1c);
    if (iVar2 == 0) {
      QArrayData::deallocate(local_1c,1,4);
    }
    DataMemoryBarrier(0x1f);
    DAT_0002929c = iVar1;
  }
  return DAT_0002929c;
}
