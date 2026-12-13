// 功能：构造 SpHorStrButton 对象。
// 名称：SpHorStrButton
// 地址：0x41fe82d4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::SpHorStrButton(SpHorStrButton::StrPosition, QString, QString, QString, QString,
   QString, QWidget*) */

SpHorStrButton * __thiscall
SpHorStrButton::SpHorStrButton
          (SpHorStrButton *this,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  QTextStream *this_00;
  RefCount *pRVar1;
  int iVar2;
  undefined4 local_50;
  undefined4 uStack_4c;
  QDebug aQStack_48 [4];
  QTextStream *local_44;
  QTextStream *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QWidget::QWidget((QWidget *)this,param_8,0);
  *(undefined4 *)(this + 0x18) = param_2;
  *(undefined ***)(this + 8) = &PTR__SpHorStrButton_420044d4;
  pRVar1 = (RefCount *)*param_3;
  *(undefined ***)this = &PTR_metaObject_42004404;
  *(RefCount **)(this + 0x1c) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  pRVar1 = (RefCount *)*param_4;
  *(RefCount **)(this + 0x20) = pRVar1;
  QtPrivate::RefCount::ref(pRVar1);
  QPixmap::QPixmap((QPixmap *)(this + 0x24),param_5,0);
  QPixmap::QPixmap((QPixmap *)(this + 0x3c),param_6,0);
  QPixmap::QPixmap((QPixmap *)(this + 0x54),param_7,0);
  *(undefined2 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0x19;
  iVar2 = QPixmap::isNull();
  if (iVar2 == 0) {
    QPixmap::size();
    *(undefined4 *)(this + 0x70) = local_50;
    *(undefined4 *)(this + 0x74) = uStack_4c;
  }
  local_3c = 1;
  uStack_38 = 0x39;
  local_34 = "src/sphorstrbutton.cpp";
  local_30 =
  "SpHorStrButton::SpHorStrButton(SpHorStrButton::StrPosition, QString, QString, QString, QString, QString, QWidget*)"
  ;
  local_2c = "default";
  QMessageLogger::debug();
  this_00 = local_44;
  QString::fromUtf8_helper((char *)&local_40,0x41fef247);
  QTextStream::operator<<(this_00,(QString *)&local_40);
  QString::~QString((QString *)&local_40);
  if (local_44[0x14] != (QTextStream)0x0) {
    QTextStream::operator<<(local_44,' ');
  }
  local_40 = local_44;
  *(int *)(local_44 + 0xc) = *(int *)(local_44 + 0xc) + 1;
  operator<<(aQStack_48,(QString *)&local_40,this + 0x70);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug((QDebug *)&local_40);
  QDebug::~QDebug((QDebug *)&local_44);
  return this;
}
