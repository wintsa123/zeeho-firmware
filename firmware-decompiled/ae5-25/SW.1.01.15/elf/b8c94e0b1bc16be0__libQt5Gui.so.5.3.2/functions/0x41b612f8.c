// 功能：实现 hslHue：处理相关业务逻辑；调用 QColor::hslHue、toHsl，根据条件分支处理，返回处理结果。
// 名称：hslHue
// 地址：0x41b612f8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hslHue() const */

void QColor::hslHue(void)

{
  uint *in_r0;

  if ((*in_r0 & 0xfffffffb) != 0) {
    toHsl();
    hslHue();
  }
  return;
}
