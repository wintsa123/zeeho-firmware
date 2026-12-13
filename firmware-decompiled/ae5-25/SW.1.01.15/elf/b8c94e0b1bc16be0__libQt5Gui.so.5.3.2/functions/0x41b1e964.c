// 功能：构造 QTextLayout 对象。
// 名称：QTextLayout
// 地址：0x41b1e964
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::QTextLayout(QString const&, QFont const&, QPaintDevice*) */

QTextLayout * __thiscall
QTextLayout::QTextLayout(QTextLayout *this,QString *param_1,QFont *param_2,QPaintDevice *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QTextEngine *this_00;
  undefined4 *puVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  QFont::QFont((QFont *)&local_30,param_2);
  if (param_3 != (QPaintDevice *)0x0) {
    QFont::QFont((QFont *)&local_28,param_2,param_3);
    uVar2 = local_24;
    uVar1 = local_28;
    local_28 = local_30;
    local_30 = uVar1;
    local_24 = local_2c;
    local_2c = uVar2;
    QFont::~QFont((QFont *)&local_28);
  }
  puVar3 = *(undefined4 **)param_1;
  if (puVar3 == &QArrayData::shared_null) {
    param_1 = (QString *)&local_28;
    local_28 = QString::fromLatin1_helper("",0);
  }
  this_00 = operator_new(0x70);
  QTextEngine::QTextEngine(this_00,param_1,(QFont *)&local_30);
  *(QTextEngine **)this = this_00;
  if (puVar3 == &QArrayData::shared_null) {
    FUN_41ad6ade(&local_28);
  }
  QFont::~QFont((QFont *)&local_30);
  return this;
}
