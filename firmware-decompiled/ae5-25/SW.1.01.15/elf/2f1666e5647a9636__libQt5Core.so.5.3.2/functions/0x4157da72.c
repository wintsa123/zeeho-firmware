// 功能：功能未能确认；可见对 QAbstractItemModelPrivate::removePersistentIndexData 的调用。
// 名称：FUN_4157da72
// 地址：0x4157da72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157da72(void *param_1)

{
  if (*(int *)((int)param_1 + 0x14) != 0) {
    QAbstractItemModelPrivate::removePersistentIndexData
              (*(QPersistentModelIndexData **)(*(int *)((int)param_1 + 0x14) + 4));
  }
  operator_delete(param_1);
  return;
}
