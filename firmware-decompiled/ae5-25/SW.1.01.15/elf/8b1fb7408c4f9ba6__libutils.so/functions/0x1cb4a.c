// 功能：String16：设置 To。
// 名称：setTo
// 地址：0x1cb4a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::setTo(android::String16 const&) */

void __thiscall android::String16::setTo(String16 *this,String16 *param_1)

{
  SharedBuffer *this_00;

  SharedBuffer::acquire();
  this_00 = *(SharedBuffer **)this;
  if (this_00 != (SharedBuffer *)0x0) {
    this_00 = this_00 + -0x10;
  }
  SharedBuffer::release(this_00,0);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return;
}
