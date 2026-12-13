// 功能：QDistanceField：设置 Glyph。
// 名称：setGlyph
// 地址：0x41b51776
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::setGlyph(QRawFont const&, unsigned int, bool) */

void __thiscall
QDistanceField::setGlyph(QDistanceField *this,QRawFont *param_1,uint param_2,bool param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  QRawFont aQStack_30 [4];
  QPainterPath aQStack_2c [20];

  QRawFont::QRawFont(aQStack_30,param_1);
  QRawFont::setPixelSize(aQStack_30,864.0);
  QRawFont::pathForGlyph((uint)aQStack_2c);
  uVar2 = QPainterPath::boundingRect(aQStack_2c);
  QPainterPath::translate(aQStack_2c,-(float)uVar2,-(float)((ulonglong)uVar2 >> 0x20));
  QPainterPath::setFillRule(aQStack_2c,1);
  uVar1 = QDistanceFieldData::create(aQStack_2c,param_3);
  FUN_41b51b18(this,uVar1);
  FUN_41b53452(this);
  *(uint *)(*(int *)this + 4) = param_2;
  QPainterPath::~QPainterPath(aQStack_2c);
  QRawFont::~QRawFont(aQStack_30);
  return;
}
