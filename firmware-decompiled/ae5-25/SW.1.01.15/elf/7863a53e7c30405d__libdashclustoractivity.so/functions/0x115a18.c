// 功能：析构 QHash 对象。
// 名称：~QHash
// 地址：0x115a18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QHash<QByteArray, QWidget* (*)(QWidget*)>::~QHash() */

QHash<QByteArray,QWidget*(*)(QWidget*)> * __thiscall
QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash(QHash<QByteArray,QWidget*(*)(QWidget*)> *this)

{
  int iVar1;

  iVar1 = QtPrivate::RefCount::deref((RefCount *)(*(int *)this + 8));
  if (iVar1 == 0) {
    QHashData::free_helper(*(_func_void_Node_ptr **)this);
  }
  return this;
}
