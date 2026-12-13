// 功能：功能未能确认；可见对 _indexOrderOf 的调用。
// 名称：orderOf
// 地址：0x1e4ee
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::orderOf(void const*) const */

void * __thiscall android::SortedVectorImpl::orderOf(SortedVectorImpl *this,void *param_1)

{
  _indexOrderOf(this,param_1);
  return param_1;
}
