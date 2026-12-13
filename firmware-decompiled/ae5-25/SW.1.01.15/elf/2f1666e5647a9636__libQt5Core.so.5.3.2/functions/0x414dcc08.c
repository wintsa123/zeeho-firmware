// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// 名称：batchedAdvance
// 地址：0x414dcc08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultIteratorBase::batchedAdvance() */

void __thiscall QtPrivate::ResultIteratorBase::batchedAdvance(ResultIteratorBase *this)

{
  undefined4 uVar1;

  uVar1 = QMapNodeBase::nextNode(*(QMapNodeBase **)this);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)this = uVar1;
  return;
}
