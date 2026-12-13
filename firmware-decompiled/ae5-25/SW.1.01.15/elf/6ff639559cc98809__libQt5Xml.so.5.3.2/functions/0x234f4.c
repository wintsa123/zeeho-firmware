// 功能：构造 QXmlInputSource 对象。
// 名称：QXmlInputSource
// 地址：0x234f4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::QXmlInputSource(QIODevice*) */

QXmlInputSource * __thiscall
QXmlInputSource::QXmlInputSource(QXmlInputSource *this,QIODevice *param_1)

{
  int iVar1;

  *(undefined ***)this = &PTR__QXmlInputSource_0003cd18;
  init();
  **(undefined4 **)(this + 4) = param_1;
  iVar1 = QIODevice::isOpen();
  if (iVar1 != 0) {
    QIODevice::setTextModeEnabled(SUB41(**(undefined4 **)(this + 4),0));
  }
  return this;
}
