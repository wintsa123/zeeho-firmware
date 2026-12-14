// 功能：实现 hsvHue：处理相关业务逻辑；调用 QColor::hsvHue、toHsv、hue，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：hsvHue
// 地址：0x41b60ea0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::hsvHue() const */

uint __thiscall QColor::hsvHue(QColor *this)

{
  uint uVar1;

  if ((*(uint *)this & 0xfffffffd) == 0) {
    if (*(ushort *)(this + 6) == 0xffff) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar1 = *(ushort *)(this + 6) / 100;
    }
  }
  else {
    toHsv();
    uVar1 = hue();
  }
  return uVar1;
}
