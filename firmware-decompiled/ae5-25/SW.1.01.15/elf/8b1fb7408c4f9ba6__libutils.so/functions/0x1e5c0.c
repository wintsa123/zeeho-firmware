// 功能：实现 remove：清理、释放相关资源或注销对象；调用 android::SortedVectorImpl::remove、indexOf、VectorImpl::removeItemsAt，根据条件分支处理，返回处理结果。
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
