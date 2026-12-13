// 功能：功能未能确认。
// 名称：attemptEdit
// 地址：0x1fa78
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SharedBuffer::attemptEdit() const */

SharedBuffer * __thiscall android::SharedBuffer::attemptEdit(SharedBuffer *this)

{
  if (*(int *)this != 1) {
    this = (SharedBuffer *)0x0;
  }
  return this;
}
