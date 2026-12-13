// 功能：功能未能确认；可见对 indexOf、VectorImpl::removeItemsAt 的调用。
// 名称：remove
// 地址：0x1e5c0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::remove(void const*) */

uint __thiscall android::SortedVectorImpl::remove(SortedVectorImpl *this,void *param_1)

{
  uint uVar1;

  uVar1 = indexOf(this,param_1);
  if (-1 < (int)uVar1) {
    VectorImpl::removeItemsAt((VectorImpl *)this,uVar1,1);
  }
  return uVar1;
}
