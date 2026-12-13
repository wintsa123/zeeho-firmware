// 功能：功能未能确认；可见对 QImageReader::loopCount 的调用。
// 名称：loopCount
// 地址：0x41afdff2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::loopCount() const */

void QMovie::loopCount(void)

{
  int in_r0;

  QImageReader::loopCount(*(QImageReader **)(*(int *)(in_r0 + 4) + 0x40));
  return;
}
