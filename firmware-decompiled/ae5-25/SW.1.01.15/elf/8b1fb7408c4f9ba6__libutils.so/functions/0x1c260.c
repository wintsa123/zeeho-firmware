// 功能：功能未能确认；可见对 SharedBuffer::release 的调用。
// 名称：terminate_string8
// 地址：0x1c260
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::terminate_string8() */

void android::terminate_string8(void)

{
  SharedBuffer *this;

  this = DAT_000334a8;
  if (DAT_000334a8 != (SharedBuffer *)0x0) {
    this = DAT_000334a8 + -0x10;
  }
  SharedBuffer::release(this,0);
  DAT_000334ac = 0;
  DAT_000334a8 = (SharedBuffer *)0x0;
  return;
}
