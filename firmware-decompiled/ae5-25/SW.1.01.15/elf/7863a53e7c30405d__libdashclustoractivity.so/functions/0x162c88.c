// 功能：BaseDeviceWidget：处理重绘事件。
// 名称：paintEvent
// 地址：0x162c88
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDeviceWidget::paintEvent(QPaintEvent*) */

void BaseDeviceWidget::paintEvent(QPaintEvent *param_1)

{
  uint extraout_r3;
  char *pcVar1;
  char *pcVar2;
  uint in_fpscr;
  QPainter aQStack_64 [4];
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c [5];
  uint *local_38;
  uint local_34;
  uint local_30 [5];

  QPainter::QPainter(aQStack_64,(QPaintDevice *)(param_1 + 8));
  QPainter::save();
  QPainter::setFont((QFont *)aQStack_64);
  QPainter::setPen((QColor *)aQStack_64);
  local_5c = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x6c),(byte)(in_fpscr >> 0x16) & 3);
  local_58 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x70),(byte)(in_fpscr >> 0x16) & 3);
  local_54 = VectorSignedToFloat((*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x6c)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_50 = VectorSignedToFloat((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x70)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  QString::toUtf8_helper((QString *)&local_60);
  local_38 = local_30;
  pcVar1 = (char *)(*(int *)(local_60 + 0xc) + local_60);
  local_4c[0] = *(uint *)(local_60 + 4);
  pcVar2 = pcVar1 + local_4c[0];
  if ((pcVar1 == (char *)0x0) && (pcVar2 != (char *)0x0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    QByteArray::~QByteArray((QByteArray *)&local_60);
    QPainter::~QPainter(aQStack_64);
    __cxa_end_cleanup();
    local_4c[0] = extraout_r3;
  }
  if (0xf < local_4c[0]) {
    local_38 = (uint *)std::__cxx11::string::_M_create((uint *)&local_38,(uint)local_4c);
    local_30[0] = local_4c[0];
  }
  std::__cxx11::string::_S_copy_chars((char *)local_38,pcVar1,pcVar2);
  local_34 = local_4c[0];
  *(undefined1 *)((int)local_38 + local_4c[0]) = 0;
  QByteArray::~QByteArray((QByteArray *)&local_60);
  QCoreApplication::translate((char *)&local_60,"TrMenu",(char *)local_38,0);
  QTextOption::QTextOption((QTextOption *)local_4c,0x81);
  QPainter::drawText((QRectF *)aQStack_64,(QString *)&local_5c,(QTextOption *)&local_60);
  QTextOption::~QTextOption((QTextOption *)local_4c);
  QString::~QString((QString *)&local_60);
  std::__cxx11::string::_M_dispose();
  QPainter::restore();
  QPainter::~QPainter(aQStack_64);
  return;
}
