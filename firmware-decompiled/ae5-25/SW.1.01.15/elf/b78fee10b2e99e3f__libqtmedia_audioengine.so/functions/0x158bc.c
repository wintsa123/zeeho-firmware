// 功能：调用 QAudioInputSelectorControl::activeInputChanged 处理状态变化。
// 名称：FUN_000158bc
// 地址：0x158bc
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_000158bc(QString *param_1,QString *param_2)

{
  int iVar1;

  iVar1 = QString::compare(param_1 + 0xc,param_2,1);
  if (iVar1 == 0) {
    return;
  }
  QString::operator=(param_1 + 0xc,param_2);
  FUN_00015f98(*(undefined4 *)(param_1 + 0x18),param_2);
  QAudioInputSelectorControl::activeInputChanged(param_1);
  return;
}
