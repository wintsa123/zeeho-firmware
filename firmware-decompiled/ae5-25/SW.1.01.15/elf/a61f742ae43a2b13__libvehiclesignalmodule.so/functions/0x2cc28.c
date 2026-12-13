// 功能：构造 QSharedPointer 对象。
// 名称：QSharedPointer
// 地址：0x2cc28
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QSharedPointer<QStringList>::QSharedPointer(QStringList*) */

QSharedPointer<QStringList> * __thiscall
QSharedPointer<QStringList>::QSharedPointer(QSharedPointer<QStringList> *this,QStringList *param_1)

{
  undefined4 *puVar1;

  *(QStringList **)this = param_1;
  if (param_1 == (QStringList *)0x0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    puVar1 = operator_new(0x10);
    puVar1[3] = param_1;
    *(undefined4 **)(this + 4) = puVar1;
    puVar1[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<QStringList,QtSharedPointer::NormalDeleter>::
                deleter;
    *puVar1 = 1;
    puVar1[1] = 1;
  }
  return this;
}
