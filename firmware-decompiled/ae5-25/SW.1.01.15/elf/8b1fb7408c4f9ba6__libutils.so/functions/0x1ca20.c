// 功能：功能未能确认；可见对 SharedBuffer::release 的调用。
// 名称：terminate_string16
// 地址：0x1ca20
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::terminate_string16() */

void android::terminate_string16(void)

{
  SharedBuffer *this;

  this = DAT_000334b0;
  if (DAT_000334b0 != (SharedBuffer *)0x0) {
    this = DAT_000334b0 + -0x10;
  }
  SharedBuffer::release(this,0);
  DAT_000334b4 = 0;
  DAT_000334b0 = (SharedBuffer *)0x0;
  return;
}
