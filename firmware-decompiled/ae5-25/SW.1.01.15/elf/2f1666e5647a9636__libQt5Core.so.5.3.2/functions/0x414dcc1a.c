// 功能：ResultIteratorBase：比较两个值是否相等。
// 名称：operator==
// 地址：0x414dcc1a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultIteratorBase::TEMPNAMEPLACEHOLDERVALUE(QtPrivate::ResultIteratorBase const&)
   const */

bool __thiscall
QtPrivate::ResultIteratorBase::operator==(ResultIteratorBase *this,ResultIteratorBase *param_1)

{
  if (*(int *)this == *(int *)param_1) {
    return *(int *)(this + 4) == *(int *)(param_1 + 4);
  }
  return false;
}
