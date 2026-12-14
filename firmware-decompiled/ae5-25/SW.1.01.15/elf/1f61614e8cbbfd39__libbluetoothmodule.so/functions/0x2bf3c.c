// 功能：QSharedPointer 自定义删除器（QStringList）：减少 QStringList 共享计数，归零时销毁列表，并释放外部计数块。
// 名称：deleter
// 地址：0x2bf3c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = QtPrivate::RefCount::deref((RefCount *)*puVar2);
  if (iVar1 == 0) {
    FUN_0002bbe0(*puVar2);
  }
  operator_delete(puVar2);
  return;
}
