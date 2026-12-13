// 功能：功能未能确认；可见对 release_storage 的调用。
// 名称：finish_vector
// 地址：0x1df38
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::finish_vector() */

void __thiscall android::VectorImpl::finish_vector(VectorImpl *this)

{
  release_storage(this);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
