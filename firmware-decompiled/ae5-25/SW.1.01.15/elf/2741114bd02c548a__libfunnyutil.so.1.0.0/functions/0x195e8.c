// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedTypedef 的调用。
// 名称：entry
// 地址：0x195e8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000195f4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void processEntry entry(undefined4 param_1)

{
  QByteArray aQStack_c [12];

  qRegisterMetaType<QFunnyPlayerSession::MessageId>(param_1,0,1);
  qRegisterMetaType<QFunnyPlayerSession::PlayerState>(param_1,0,1);
  qRegisterMetaType<QFunnyPlayerSession::PlayerMetaData>(param_1,0,1);
  qRegisterMetaType<QFunnyPlayerSession::AudioAttribute>(param_1,0,1);
  qRegisterMetaType<QFunnyPlayerSession::VideoAttribute>(param_1,0,1);
  qRegisterMetaType<QFunnyPlayerSession::SubtitleAttribute>(param_1,0,1);
  QMetaObject::normalizedType((char *)aQStack_c);
  QMetaType::registerNormalizedTypedef(aQStack_c,8);
  QByteArray::~QByteArray(aQStack_c);
  return;
}
