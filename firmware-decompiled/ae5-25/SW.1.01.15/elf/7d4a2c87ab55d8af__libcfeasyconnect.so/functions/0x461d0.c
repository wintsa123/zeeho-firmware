// 功能：通过过程链接表转发对 QPainter::setPen 的调用。
// 名称：setPen
// 地址：0x461d0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QPainter::setPen(QColor *param_1)

{
  setPen(param_1);
  return;
}
