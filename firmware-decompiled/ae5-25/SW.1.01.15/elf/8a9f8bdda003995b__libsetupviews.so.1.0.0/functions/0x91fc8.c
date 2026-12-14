// 功能：SetupTimeCorrection::changeDelay：根据按钮文本是否含 Add 对延迟值 ±0.5 并限幅到 0..20，更新标签与控件显示，记录当前通道 this+0x34 并写回通道延迟表。
// 名称：changeDelay
// 地址：0x91fc8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::changeDelay(QLabel*, QWidget*, QString, AudioControl::AudioOutChannel) */

void __thiscall
SetupTimeCorrection::changeDelay
          (SetupTimeCorrection *this,QString *param_1,int param_2,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  SetupTimeCorrection *local_28;
  QString *pQStack_24;
  int iStack_20;

  local_28 = this;
  pQStack_24 = param_1;
  iStack_20 = param_2;
  local_28 = (SetupTimeCorrection *)
             QHash<AudioControl::AudioOutChannel,float>::value
                       ((QHash<AudioControl::AudioOutChannel,float> *)(this + 0x30),
                        (AudioOutChannel *)&param_5);
  QString::QString((QString *)&pQStack_24,"Add");
  iVar1 = QString::indexOf(param_4,(QString *)&pQStack_24,0,1);
  QString::~QString((QString *)&pQStack_24);
  if (iVar1 == -1) {
    local_28 = (SetupTimeCorrection *)((float)local_28 - 0.5);
  }
  else {
    local_28 = (SetupTimeCorrection *)((float)local_28 + 0.5);
  }
  if (0.0 <= (float)local_28) {
    if (20.0 < (float)local_28) {
      local_28 = (SetupTimeCorrection *)0x41a00000;
    }
  }
  else {
    local_28 = (SetupTimeCorrection *)0x0;
  }
  if (param_1 != (QString *)0x0) {
    QString::number((double)(float)local_28,(char)(QString *)&pQStack_24,0x67);
    QLabel::setText(param_1);
    QString::~QString((QString *)&pQStack_24);
  }
  if (param_2 != 0) {
    QWidget::show();
  }
  *(undefined4 *)(this + 0x34) = param_5;
  QHash<AudioControl::AudioOutChannel,float>::insert
            ((QHash<AudioControl::AudioOutChannel,float> *)(this + 0x30),(AudioOutChannel *)&param_5
             ,(float *)&local_28);
  return;
}
