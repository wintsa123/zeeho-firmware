// 功能：功能未能确认；可见对 SharedBuffer::attemptEdit、capacity 的调用。
// 名称：editArrayImpl
// 地址：0x1df78
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::editArrayImpl() */

undefined4 __thiscall android::VectorImpl::editArrayImpl(VectorImpl *this)

{
  int iVar1;

  if ((*(int *)(this + 4) != 0) &&
     (iVar1 = SharedBuffer::attemptEdit((SharedBuffer *)(*(int *)(this + 4) + -0x10)), iVar1 == 0))
  {
    iVar1 = capacity();
    iVar1 = SharedBuffer::alloc(*(int *)(this + 0x10) * iVar1);
    if (iVar1 != 0) {
      _do_copy(this,(void *)(iVar1 + 0x10),*(void **)(this + 4),*(uint *)(this + 8));
      release_storage(this);
      *(void **)(this + 4) = (void *)(iVar1 + 0x10);
    }
  }
  return *(undefined4 *)(this + 4);
}
