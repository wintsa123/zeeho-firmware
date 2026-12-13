// 功能：功能未能确认；可见对 QImageReader::device 的调用。
// 名称：device
// 地址：0x41afdf5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMovie::device() const */

void QMovie::device(void)

{
  int in_r0;

  QImageReader::device(*(QImageReader **)(*(int *)(in_r0 + 4) + 0x40));
  return;
}
