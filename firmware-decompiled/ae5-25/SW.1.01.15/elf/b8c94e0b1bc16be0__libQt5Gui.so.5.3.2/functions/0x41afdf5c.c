// 功能：实现 device：处理相关业务逻辑；调用 QMovie::device、QImageReader::device，返回处理结果。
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
