// 功能：SortedVectorImpl：执行赋值操作。
// 名称：operator=
// 地址：0x1e48c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::TEMPNAMEPLACEHOLDERVALUE(android::SortedVectorImpl const&) */

void __thiscall
android::SortedVectorImpl::operator=(SortedVectorImpl *this,SortedVectorImpl *param_1)

{
  VectorImpl::operator=((VectorImpl *)this,(VectorImpl *)param_1);
  return;
}
