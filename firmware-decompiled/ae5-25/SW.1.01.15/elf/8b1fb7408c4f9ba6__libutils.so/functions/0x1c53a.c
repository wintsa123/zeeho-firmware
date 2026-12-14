// 功能：实现 lockBuffer：执行同步、等待或加解锁操作；调用 android::String8::lockBuffer、SharedBuffer::editResize，根据条件分支处理，读写参数对象字段，返回处理结果。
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
