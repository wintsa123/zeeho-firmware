// 功能：QSharedPointer<QList<QSharedPointer<SetupItem>>> 删除器：递减列表共享数据计数，归零则销毁列表并释放包装节点。
// 名称：deleter
// 地址：0x64c44
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QList<QSharedPointer<SetupItem> >,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::
     ExternalRefCountWithCustomDeleter<QList<QSharedPointer<SetupItem>>,QtSharedPointer::NormalDeleter>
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
    FUN_00064c22(*puVar2);
  }
  operator_delete(puVar2,4);
  return;
}
