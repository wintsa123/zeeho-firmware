// 功能：构造 QPixmap 对象。
// 名称：QPixmap
// 地址：0x41afc0c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::QPixmap(QString const&, char const*, QFlags<Qt::ImageConversionFlag>) */

QPixmap * __thiscall
QPixmap::QPixmap(QPixmap *this,undefined4 param_1,undefined4 param_2,undefined4 param_4)

{
  int iVar1;

  QPaintDevice::QPaintDevice((QPaintDevice *)this);
  *(undefined ***)this = &PTR__QPixmap_41bf17e0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 **)(this + 0x10) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x14) = 0;
  doInit(this,0,0,0);
  iVar1 = FUN_41afab54();
  if (iVar1 != 0) {
    load(this,param_1,param_2,param_4);
  }
  return this;
}
