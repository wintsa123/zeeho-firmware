// 功能：功能未能确认；可见对 realloc、alloc 的调用。
// 名称：editResize
// 地址：0x1fae0
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::editResize(unsigned int) const */

SharedBuffer * __thiscall android::SharedBuffer::editResize(SharedBuffer *this,uint param_1)

{
  SharedBuffer *pSVar1;
  uint __n;

  if (*(int *)this == 1) {
    if (*(uint *)(this + 4) == param_1) {
      return this;
    }
    pSVar1 = realloc(this,param_1 + 0x10);
    if (pSVar1 != (SharedBuffer *)0x0) {
      *(uint *)(pSVar1 + 4) = param_1;
      return pSVar1;
    }
  }
  pSVar1 = (SharedBuffer *)alloc(param_1);
  if (pSVar1 != (SharedBuffer *)0x0) {
    __n = *(uint *)(this + 4);
    if (param_1 <= *(uint *)(this + 4)) {
      __n = param_1;
    }
    memcpy(pSVar1 + 0x10,this + 0x10,__n);
    release(this,0);
  }
  return pSVar1;
}
