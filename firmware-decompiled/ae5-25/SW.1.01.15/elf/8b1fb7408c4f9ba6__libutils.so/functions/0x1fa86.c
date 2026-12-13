// 功能：功能未能确认；可见对 android_atomic_dec 的调用。
// 名称：release
// 地址：0x1fa86
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::release(unsigned int) const */

int __thiscall android::SharedBuffer::release(SharedBuffer *this,uint param_1)

{
  int iVar1;

  if ((*(int *)this == 1) || (iVar1 = android_atomic_dec(), iVar1 == 1)) {
    if ((int)(param_1 << 0x1f) < 0) {
      *(undefined4 *)this = 0;
    }
    else {
      free(this);
    }
    iVar1 = 1;
  }
  return iVar1;
}
