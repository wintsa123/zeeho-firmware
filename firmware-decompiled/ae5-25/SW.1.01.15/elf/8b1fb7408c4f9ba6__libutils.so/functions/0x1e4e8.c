// 功能：将调用转交给 _indexOrderOf。
// 名称：indexOf
// 地址：0x1e4e8
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::indexOf(void const*) const */

void __thiscall android::SortedVectorImpl::indexOf(SortedVectorImpl *this,void *param_1)

{
  _indexOrderOf(this,param_1);
  return;
}
