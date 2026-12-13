// 功能：功能未能确认；可见对 SharedBuffer::release 的调用。
// 名称：clear
// 地址：0x1c390
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String8::clear() */

void __thiscall android::String8::clear(String8 *this)

{
  SharedBuffer *this_00;
  undefined4 uVar1;

  this_00 = *(SharedBuffer **)this;
  if (this_00 != (SharedBuffer *)0x0) {
    this_00 = this_00 + -0x10;
  }
  SharedBuffer::release(this_00,0);
  uVar1 = FUN_0001c160();
  *(undefined4 *)this = uVar1;
  return;
}
