// 功能：通过过程链接表转发对 QBuffer::setData 的调用。
// 名称：setData
// 地址：0x41ac7c4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QBuffer::setData(QByteArray *param_1)

{
  setData(param_1);
  return;
}
