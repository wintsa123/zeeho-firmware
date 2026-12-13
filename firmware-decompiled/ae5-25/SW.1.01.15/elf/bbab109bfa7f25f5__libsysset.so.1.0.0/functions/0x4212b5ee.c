// 功能：析构 QMap 对象。
// 名称：~QMap
// 地址：0x4212b5ee
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<QString, QMap<QString, QVariant> >::~QMap() */

QMap<QString,QMap<QString,QVariant>> * __thiscall
QMap<QString,QMap<QString,QVariant>>::~QMap(QMap<QString,QMap<QString,QVariant>> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar1 == 0) {
    QMapData<QString,QMap<QString,QVariant>>::destroy
              (*(QMapData<QString,QMap<QString,QVariant>> **)this);
  }
  return this;
}
