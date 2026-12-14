// 功能：实现 editResize：处理相关业务逻辑；调用 android::SharedBuffer::editResize、realloc、alloc、memcpy、release，根据条件分支处理，读写参数对象字段，返回处理结果。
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
