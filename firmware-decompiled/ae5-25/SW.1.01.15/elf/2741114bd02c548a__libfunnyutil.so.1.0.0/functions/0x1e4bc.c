// 功能：构造 QFunnyMetaDataSession 对象。
// 名称：QFunnyMetaDataSession
// 地址：0x1e4bc
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataSession::QFunnyMetaDataSession(playback::SPMetaData*, playback::SPPlayer*,
   QObject*) */

QFunnyMetaDataSession * __thiscall
QFunnyMetaDataSession::QFunnyMetaDataSession
          (QFunnyMetaDataSession *this,SPMetaData *param_1,SPPlayer *param_2,QObject *param_3)

{
  QObject::QObject((QObject *)this,param_3);
  *(SPMetaData **)(this + 8) = param_1;
  *(SPPlayer **)(this + 0xc) = param_2;
  *(undefined ***)this = &PTR_metaObject_00034e1c;
  return this;
}
