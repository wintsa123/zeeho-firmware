// 功能：功能未能确认；可见对 _indexOrderOf、VectorImpl::insertAt 的调用。
// 名称：add
// 地址：0x1e4fe
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::add(void const*) */

void __thiscall android::SortedVectorImpl::add(SortedVectorImpl *this,void *param_1)

{
  uint uVar1;

  uVar1 = _indexOrderOf(this,param_1);
  if ((int)uVar1 < 0) {
    VectorImpl::insertAt((VectorImpl *)this,param_1,(uint)param_1,1);
  }
  else {
    VectorImpl::replaceAt((VectorImpl *)this,param_1,uVar1);
  }
  return;
}
