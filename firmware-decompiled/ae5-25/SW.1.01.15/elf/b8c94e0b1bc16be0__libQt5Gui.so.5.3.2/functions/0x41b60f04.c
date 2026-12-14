// 功能：实现 saturation：处理相关业务逻辑；调用 QColor::saturation、hsvSaturation，返回处理结果。
// 名称：saturation
// 地址：0x41b60f04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::saturation() const */

void QColor::saturation(void)

{
  QColor *in_r0;

  hsvSaturation(in_r0);
  return;
}
