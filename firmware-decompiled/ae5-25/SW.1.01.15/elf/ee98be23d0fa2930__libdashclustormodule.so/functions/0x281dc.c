// 功能：QSharedPointer 自定义 deleter：释放被管理的 QStringList，引用归零时逐个析构 QString 元素并释放 QList 数据块。
// 名称：deleter
// 地址：0x281dc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,
   QtSharedPointer::NormalDeleter>::deleter(QtSharedPointer::ExternalRefCountData*) */

void QtSharedPointer::ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>
     ::deleter(ExternalRefCountData *param_1)

{
  int iVar1;
  QString *this;
  undefined4 *puVar2;
  Data *pDVar3;

  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = QtPrivate::RefCount::deref((RefCount *)*puVar2);
  if (iVar1 == 0) {
    pDVar3 = (Data *)*puVar2;
    iVar1 = *(int *)(pDVar3 + 8);
    this = (QString *)(pDVar3 + *(int *)(pDVar3 + 0xc) * 4 + 0x10);
    while ((QString *)(pDVar3 + iVar1 * 4 + 0x10) != this) {
      this = this + -4;
      QString::~QString(this);
    }
    QListData::dispose(pDVar3);
  }
  operator_delete(puVar2,4);
  return;
}
