// 功能：BaseDialog callOutgoing 中可见替换标签图像、更新标签文本、显示控件，间接调用目标待核。
// 名称：callOutgoing
// 地址：0xec2dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::callOutgoing(QString, QString) */

void __thiscall BaseDialog::callOutgoing(BaseDialog *this,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  QPixmap *pQVar3;
  QFontMetrics aQStack_40 [4];
  undefined4 local_3c;
  int local_38 [6];

  pQVar3 = *(QPixmap **)(this + 0x18);
  QString::QString((QString *)&local_3c,":/res/tip_incomingcall_background.png");
  QPixmap::QPixmap((QPixmap *)local_38,(QString *)&local_3c,0);
  QLabel::setPixmap(pQVar3);
  QPixmap::~QPixmap((QPixmap *)local_38);
  QString::~QString((QString *)&local_3c);
  QFont::setPointSize((int)(this + 0x2c));
  QFontMetrics::QFontMetrics(aQStack_40,(QFont *)(this + 0x2c));
  if (*(int *)(*param_2 + 4) == 0) {
    QFontMetrics::elidedText((QString *)&local_3c,aQStack_40,param_3,1,0xa8,0);
    uVar1 = *param_3;
    *param_3 = local_3c;
    local_3c = uVar1;
    QString::~QString((QString *)&local_3c);
  }
  else {
    QFontMetrics::elidedText((QPixmap *)local_38,aQStack_40,param_2,1,0xa8,0);
    iVar2 = *param_2;
    *param_2 = local_38[0];
    local_38[0] = iVar2;
    QString::~QString((QString *)local_38);
  }
  QLabel::setText(*(QString **)(this + 0x1c));
  QWidget::setGeometry(*(int *)(this + 0x1c),0x3c,4,0xbf);
  QWidget::setFont(*(QFont **)(this + 0x1c));
  (**(code **)(*(int *)this + 200))
            (this,*(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x1c),
             *(undefined4 *)(this + 0x20),*(undefined4 *)(this + 0x24));
  QWidget::show();
  QWidget::show();
  QWidget::show();
  QFontMetrics::~QFontMetrics(aQStack_40);
  return;
}
