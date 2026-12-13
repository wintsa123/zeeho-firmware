// 功能：通过过程链接表转发对 QImage::setText 的调用。
// 名称：setText
// 地址：0x12bb4
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::setText(QString *param_1,QString *param_2)

{
  setText(param_1,param_2);
  return;
}
