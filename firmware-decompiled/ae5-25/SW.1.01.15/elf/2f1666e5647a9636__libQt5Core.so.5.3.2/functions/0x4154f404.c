// 功能：将调用转交给 QIODevice::close，不传入参数。
// 名称：close
// 地址：0x4154f404
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBuffer::close() */

void QBuffer::close(void)

{
  QIODevice::close();
  return;
}
