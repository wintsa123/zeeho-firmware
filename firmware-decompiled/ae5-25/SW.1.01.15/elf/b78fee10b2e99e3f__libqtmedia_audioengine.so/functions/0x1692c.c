// 功能：功能未能确认；可见对 QMutex、QAudioFormat 的调用。
// 名称：FUN_0001692c
// 地址：0x1692c
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QFile * FUN_0001692c(QFile *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_00028ad8;
  QMutex::~QMutex((QMutex *)(param_1 + 0x10));
  FUN_00016914(param_1 + 0xc);
  QAudioFormat::~QAudioFormat((QAudioFormat *)(param_1 + 8));
  QFile::~QFile(param_1);
  return param_1;
}
