// 功能：功能未能确认；可见对 QWidget::hide、value 的调用。
// 名称：releaseControlBtn
// 地址：0x91ea8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTimeCorrection::releaseControlBtn(QString) */

void SetupTimeCorrection::releaseControlBtn(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  QWidget::hide();
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 < 6) {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    QHash<AudioControl::AudioOutChannel,float>::value
              ((QHash<AudioControl::AudioOutChannel,float> *)(param_1 + 0x30),
               (AudioOutChannel *)(param_1 + 0x34));
    AudioControl::setSpeakerDealy(uVar2,iVar1);
    *(undefined4 *)(param_1 + 0x34) = 6;
  }
  return;
}
