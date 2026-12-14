// 功能：实现 event：处理相关业务逻辑；调用 QPlainTextEdit::event、FUN_41917798、QGestureEvent::gesture、QAbstractScrollArea::horizontalScrollBar、QAbstractScrollArea::verticalScrollBar，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：event
// 地址：0x41916c0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::event(QEvent*) */

undefined4 __thiscall QPlainTextEdit::event(QPlainTextEdit *this,QEvent *param_1)

{
  short sVar1;
  undefined4 uVar2;
  QGesture *this_00;
  QAbstractSlider *this_01;
  QAbstractSlider *this_02;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint in_fpscr;
  QFontMetrics aQStack_3c [4];
  undefined8 local_38;
  undefined8 local_30;

  sVar1 = *(short *)(param_1 + 8);
  iVar5 = *(int *)(this + 4);
  if ((sVar1 == 0x33) || (sVar1 == 0x6e)) {
    FUN_41917798(iVar5,param_1);
  }
  else if (sVar1 == 0xc6) {
    this_00 = (QGesture *)QGestureEvent::gesture((QGestureEvent *)param_1,3);
    if (this_00 != (QGesture *)0x0) {
      this_01 = (QAbstractSlider *)
                QAbstractScrollArea::horizontalScrollBar((QAbstractScrollArea *)this);
      this_02 = (QAbstractSlider *)
                QAbstractScrollArea::verticalScrollBar((QAbstractScrollArea *)this);
      iVar3 = QGesture::state(this_00);
      if (iVar3 == 1) {
        uVar2 = QAbstractSlider::value(this_02);
        *(undefined4 *)(iVar5 + 0x1c4) = uVar2;
      }
      local_38 = QPanGesture::offset((QPanGesture *)this_00);
      if ((((uint)local_38 | (uint)((ulonglong)local_38 >> 0x20)) & 0x7fffffff) != 0) {
        QGuiApplication::layoutDirection();
        document(this);
        QTextDocument::defaultFont();
        QFontMetrics::QFontMetrics(aQStack_3c,(QFont *)&local_30);
        QFont::~QFont((QFont *)&local_30);
        uVar2 = QFontMetrics::height();
        uVar4 = QAbstractSlider::value(this_01);
        local_30 = QPanGesture::delta((QPanGesture *)this_00);
        VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
        VectorSignedToFloat(*(undefined4 *)(iVar5 + 0x1c4),(byte)(in_fpscr >> 0x16) & 3);
        QAbstractSlider::setValue((int)this_01);
        QAbstractSlider::setValue((int)this_02);
        QFontMetrics::~QFontMetrics(aQStack_3c);
      }
    }
    return 1;
  }
  uVar2 = QAbstractScrollArea::event((QAbstractScrollArea *)this,param_1);
  return uVar2;
}
