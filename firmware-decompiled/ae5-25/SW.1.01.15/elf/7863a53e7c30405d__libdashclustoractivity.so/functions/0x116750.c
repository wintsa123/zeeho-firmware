// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x116750
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMap<QString, QSharedPointer<OperatorWidget> >::~QMap() */

QMap<QString,QSharedPointer<OperatorWidget>> * __thiscall
QMap<QString,QSharedPointer<OperatorWidget>>::~QMap
          (QMap<QString,QSharedPointer<OperatorWidget>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QSharedPointer<OperatorWidget>>::destroy
              (*(QMapData<QString,QSharedPointer<OperatorWidget>> **)this);
  }
  return this;
}
