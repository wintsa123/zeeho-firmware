// 功能：将调用转交给 insertAt。
// 名称：push
// 地址：0x1e294
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::push(void const*) */

void __thiscall android::VectorImpl::push(VectorImpl *this,void *param_1)

{
  insertAt(this,param_1,*(uint *)(this + 8),1);
  return;
}
