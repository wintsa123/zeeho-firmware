// 功能：功能未能确认；可见对 removeItemsAt 的调用。
// 名称：pop
// 地址：0x1e3dc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::pop() */

void __thiscall android::VectorImpl::pop(VectorImpl *this)

{
  if (*(int *)(this + 8) == 0) {
    return;
  }
  removeItemsAt(this,*(int *)(this + 8) - 1,1);
  return;
}
