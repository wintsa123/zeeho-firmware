// 功能：功能未能确认；可见对 alloc、release 的调用。
// 名称：reset
// 地址：0x1fb2e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::reset(unsigned int) const */

int __thiscall android::SharedBuffer::reset(SharedBuffer *this,uint param_1)

{
  int iVar1;

  iVar1 = alloc(param_1);
  if (iVar1 != 0) {
    release(this,0);
  }
  return iVar1;
}
