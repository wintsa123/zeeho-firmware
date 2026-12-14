// 功能：SetupTimeCorrection::releaseControlBtn：隐藏 6 个按钮控件；若当前通道索引 this+0x34 有效（<6），从延迟表取值并调用 AudioControl::setSpeakerDealy 应用，随后把通道索引置 6 表示释放。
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
