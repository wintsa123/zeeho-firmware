// 功能：SetupItem：添加 SubItem。
// 名称：addSubItem
// 地址：0x6510c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupItem::addSubItem(QSharedPointer<SetupItem>) */

void __thiscall SetupItem::addSubItem(SetupItem *this,QSharedPointer *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (*(int *)param_2 == 0) {
    return;
  }
  if (*(int *)(this + 4) == 0) {
    iVar1 = *(int *)(this + 8);
    *(undefined4 *)(this + 8) = 0;
    if (iVar1 != 0) {
      FUN_00064b9e();
    }
    puVar2 = operator_new(4);
    *puVar2 = &QListData::shared_null;
    puVar3 = operator_new(0x10);
    puVar3[3] = puVar2;
    puVar3[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<QList<QSharedPointer<SetupItem>>,QtSharedPointer::NormalDeleter>
                ::deleter;
    *puVar3 = 1;
    puVar3[1] = 1;
    iVar1 = *(int *)(this + 8);
    *(undefined4 **)(this + 4) = puVar2;
    *(undefined4 **)(this + 8) = puVar3;
    if (iVar1 != 0) {
      FUN_00064b9e();
    }
  }
  QList<QSharedPointer<SetupItem>>::append(*(QList<QSharedPointer<SetupItem>> **)(this + 4),param_2)
  ;
  return;
}
