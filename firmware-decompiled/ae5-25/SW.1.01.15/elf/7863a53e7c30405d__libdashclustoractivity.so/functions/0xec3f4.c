// 功能：BaseDialog callProgress 中可见隐藏控件、更新标签文本、替换标签图像，间接调用目标待核。
// 名称：callProgress
// 地址：0xec3f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::callProgress(QString, QString) */

void __thiscall BaseDialog::callProgress(BaseDialog *this,int *param_2,undefined4 param_3)

{
  QFont *pQVar1;
  QPixmap *pQVar2;
  QString *pQVar3;
  QFontMetrics aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [24];

  pQVar1 = (QFont *)(this + 0x2c);
  QWidget::hide();
  QFont::setPointSize((int)pQVar1);
  QFontMetrics::QFontMetrics(aQStack_40,pQVar1);
  pQVar3 = *(QString **)(this + 0x1c);
  if (*(int *)(*param_2 + 4) == 0) {
    QFontMetrics::elidedText(aQStack_38,aQStack_40,param_3,1,0xa8,0);
    QLabel::setText(pQVar3);
  }
  else {
    QFontMetrics::elidedText(aQStack_38,aQStack_40,param_2,1,0xa8,0);
    QLabel::setText(pQVar3);
  }
  QString::~QString(aQStack_38);
  pQVar2 = *(QPixmap **)(this + 0x18);
  QString::QString(aQStack_3c,":/res/tip_incomingcall_background.png");
  QPixmap::QPixmap((QPixmap *)aQStack_38,aQStack_3c,0);
  QLabel::setPixmap(pQVar2);
  QPixmap::~QPixmap((QPixmap *)aQStack_38);
  QString::~QString(aQStack_3c);
  QFont::setPointSize((int)pQVar1);
  QWidget::setFont(*(QFont **)(this + 0x1c));
  QWidget::setGeometry(*(int *)(this + 0x1c),0x3c,4,0xbf);
  (**(code **)(*(int *)this + 200))
            (this,*(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x1c),
             *(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24));
  QWidget::show();
  QWidget::show();
  QWidget::show();
  QFontMetrics::~QFontMetrics(aQStack_40);
  return;
}
