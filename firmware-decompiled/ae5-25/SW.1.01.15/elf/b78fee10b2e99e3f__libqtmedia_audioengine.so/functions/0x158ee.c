// 功能：功能未能确认；可见对 QAudioInputSelectorControl 的调用。
// 名称：FUN_000158ee
// 地址：0x158ee
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QAudioInputSelectorControl * FUN_000158ee(QAudioInputSelectorControl *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00016d48_1_00028cf4;
  FUN_00015598(param_1 + 0x14);
  FUN_00015598(param_1 + 0x10);
  FUN_000150d4(param_1 + 0xc);
  QAudioInputSelectorControl::~QAudioInputSelectorControl(param_1);
  return param_1;
}
