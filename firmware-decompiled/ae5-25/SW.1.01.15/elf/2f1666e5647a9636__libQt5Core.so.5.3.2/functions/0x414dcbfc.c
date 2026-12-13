// 功能：功能未能确认。
// 名称：batchSize
// 地址：0x414dcbfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultIteratorBase::batchSize() const */

int __thiscall QtPrivate::ResultIteratorBase::batchSize(ResultIteratorBase *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)this + 0x10);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  return iVar1;
}
