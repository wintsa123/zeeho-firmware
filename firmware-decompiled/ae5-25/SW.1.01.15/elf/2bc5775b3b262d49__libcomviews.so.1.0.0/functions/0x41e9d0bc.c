// 功能：QSharedPointer<QList<EntranceInfo_t>> 自定义删除器：递减 QList 引用计数，归零时销毁列表并释放包装。
// 名称：deleter
// 地址：0x41e9d0bc
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QList<EntranceInfo_t>,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<QList<EntranceInfo_t>,QtSharedPointer::NormalDeleter>::
     deleter(ExternalRefCountData *param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = QtPrivate::RefCount::deref((RefCount *)*puVar2);
  if (iVar1 == 0) {
    FUN_41e9cf62(*puVar2);
  }
  operator_delete(puVar2,4);
  return;
}
