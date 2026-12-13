// 功能：功能未能确认；可见对 SharedBuffer::editResize 的调用。
// 名称：lockBuffer
// 地址：0x1c53a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::lockBuffer(unsigned int) */

void __thiscall android::String8::lockBuffer(String8 *this,uint param_1)

{
  SharedBuffer *this_00;
  int iVar1;

  this_00 = *(SharedBuffer **)this;
  if (this_00 != (SharedBuffer *)0x0) {
    this_00 = this_00 + -0x10;
  }
  iVar1 = SharedBuffer::editResize(this_00,param_1 + 1);
  if (iVar1 != 0) {
    *(int *)this = iVar1 + 0x10;
  }
  return;
}
