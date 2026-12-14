// 功能：实现 methodIndex：处理相关业务逻辑；调用 QMetaMethod::methodIndex、FUN_4159f180、QMetaObject::methodOffset，根据条件分支处理，返回处理结果。
// 名称：methodIndex
// 地址：0x4159d66e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethod::methodIndex() const */

int __thiscall QMetaMethod::methodIndex(QMetaMethod *this)

{
  int iVar1;
  int iVar2;
  QMetaObject *this_00;

  this_00 = *(QMetaObject **)this;
  if (this_00 == (QMetaObject *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar1 = FUN_4159f180();
    iVar2 = QMetaObject::methodOffset(this_00);
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}
