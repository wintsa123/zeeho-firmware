// 功能：构造 QPixmap 对象。
// 名称：QPixmap
// 地址：0x41afaddc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::QPixmap(QPlatformPixmap*) */

QPixmap * __thiscall QPixmap::QPixmap(QPixmap *this,QPlatformPixmap *param_1)

{
  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(QPlatformPixmap **)(this + 0xc) = param_1;
  *(undefined ***)this = &PTR__QPixmap_41bf17e0;
  if (param_1 != (QPlatformPixmap *)0x0) {
    FUN_41ade9bc(param_1 + 0x14);
  }
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x14) = 0;
  return this;
}
