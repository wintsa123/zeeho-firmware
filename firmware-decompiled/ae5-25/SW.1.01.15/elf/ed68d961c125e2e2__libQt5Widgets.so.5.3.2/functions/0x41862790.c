// 功能：通过过程链接表转发对 QRegion::intersects 的调用。
// 名称：intersects
// 地址：0x41862790
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QRegion::intersects(QRect *param_1)

{
  intersects(param_1);
  return;
}
