// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0xcdc60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer(MyQGraphicsPixmapItem*) */

QSharedPointer<MyQGraphicsPixmapItem> * __thiscall
QSharedPointer<MyQGraphicsPixmapItem>::QSharedPointer
          (QSharedPointer<MyQGraphicsPixmapItem> *this,MyQGraphicsPixmapItem *param_1)

{
  QObject *pQVar1;

  *(MyQGraphicsPixmapItem **)this = param_1;
  if (param_1 == (MyQGraphicsPixmapItem *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    pQVar1 = operator_new(0x10);
    *(MyQGraphicsPixmapItem **)(pQVar1 + 0xc) = param_1;
    *(QObject **)(this + 4) = pQVar1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<MyQGraphicsPixmapItem,QtSharedPointer::NormalDeleter>::
         deleter;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(param_1,0));
  }
  return this;
}
