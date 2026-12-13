// 功能：功能未能确认；可见对 ExceptionHolder::ExceptionHolder 的调用。
// 名称：exception
// 地址：0x414dcaaa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ExceptionStore::exception() */

void QtPrivate::ExceptionStore::exception(void)

{
  ExceptionHolder *in_r0;
  ExceptionHolder *in_r1;

  ExceptionHolder::ExceptionHolder(in_r0,in_r1);
  return;
}
