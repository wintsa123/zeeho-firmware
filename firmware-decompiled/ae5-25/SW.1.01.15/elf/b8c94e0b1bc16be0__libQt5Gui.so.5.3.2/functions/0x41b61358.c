// 功能：实现 lightness：处理相关业务逻辑；调用 QColor::lightness、toHsl，根据条件分支处理，返回处理结果。
// 名称：lightness
// 地址：0x41b61358
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::lightness() const */

int QColor::lightness(void)

{
  uint *in_r0;
  int iVar1;

  if ((*in_r0 & 0xfffffffb) == 0) {
    iVar1 = (int)(uint)*(ushort *)((int)in_r0 + 10) >> 8;
  }
  else {
    toHsl();
    iVar1 = lightness();
  }
  return iVar1;
}
