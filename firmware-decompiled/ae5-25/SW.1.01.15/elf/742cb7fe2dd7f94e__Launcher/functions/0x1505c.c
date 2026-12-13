// 功能：将调用转交给 ::operator_delete。
// 名称：operator.delete
// 地址：0x1505c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QtSharedPointer::ExternalRefCountData::operator delete(void*) */

void __thiscall
QtSharedPointer::ExternalRefCountData::operator_delete(ExternalRefCountData *this,void *param_1)

{
  ::operator_delete(this);
  return;
}
