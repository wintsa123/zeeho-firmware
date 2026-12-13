// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x6e8c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QSharedPointer<QList<QSharedPointer<SetupItem> >
   >::QSharedPointer(QList<QSharedPointer<SetupItem> >*) */

QSharedPointer<QList<QSharedPointer<SetupItem>>> * __thiscall
QSharedPointer<QList<QSharedPointer<SetupItem>>>::QSharedPointer
          (QSharedPointer<QList<QSharedPointer<SetupItem>>> *this,QList *param_1)

{
  undefined4 *puVar1;

  *(QList **)this = param_1;
  if (param_1 == (QList *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    puVar1 = operator_new(0x10);
    puVar1[3] = param_1;
    *(undefined4 **)(this + 4) = puVar1;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<QList<QSharedPointer<SetupItem>>,QtSharedPointer::NormalDeleter>
                ::deleter;
    *puVar1 = 1;
    puVar1[1] = 1;
  }
  return this;
}
