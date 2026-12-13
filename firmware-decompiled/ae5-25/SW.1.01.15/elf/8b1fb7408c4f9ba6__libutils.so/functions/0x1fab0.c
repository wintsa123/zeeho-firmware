// 功能：功能未能确认；可见对 alloc、memcpy 的调用。
// 名称：edit
// 地址：0x1fab0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::edit() const */

SharedBuffer * __thiscall android::SharedBuffer::edit(SharedBuffer *this)

{
  SharedBuffer *pSVar1;

  if (*(int *)this == 1) {
    pSVar1 = this;
  }
  else {
    pSVar1 = (SharedBuffer *)alloc(*(uint *)(this + 4));
    if (pSVar1 != (SharedBuffer *)0x0) {
      memcpy(pSVar1 + 0x10,this + 0x10,*(size_t *)(this + 4));
      release(this,0);
    }
  }
  return pSVar1;
}
