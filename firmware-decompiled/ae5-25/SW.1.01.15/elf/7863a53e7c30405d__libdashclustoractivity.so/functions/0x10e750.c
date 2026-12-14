// 功能：FnClickDialog::autoLightOff：关闭自动大灯高亮样式；把 this+0x58 控件样式设为白字/20% 白底的高亮样式，把 this+0x5c 设为 60% 白字/透明底的非高亮样式。
// 名称：autoLightOff
// 地址：0x10e750
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::autoLightOff() */

void FnClickDialog::autoLightOff(void)

{
  int in_r0;
  QString *pQVar1;
  QString aQStack_14 [4];

  pQVar1 = *(QString **)(in_r0 + 0x58);
  QString::QString(aQStack_14,
                   "color: rgba(255, 255, 255,1); border-radius: 8px;background: rgba(255,255,255,0.20);text-align:center"
                  );
  QWidget::setStyleSheet(pQVar1);
  QString::~QString(aQStack_14);
  pQVar1 = *(QString **)(in_r0 + 0x5c);
  QString::QString(aQStack_14,
                   "color: rgba(255, 255, 255,0.6); border-radius: 8px;background: rgba(255,255,255,0);text-align:center"
                  );
  QWidget::setStyleSheet(pQVar1);
  QString::~QString(aQStack_14);
  return;
}
