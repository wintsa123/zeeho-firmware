// 功能：析构 QFunnyMetaDataProvider 对象。
// 名称：~QFunnyMetaDataProvider
// 地址：0x182c4
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyMetaDataProvider::~QFunnyMetaDataProvider() */

QFunnyMetaDataProvider * __thiscall
QFunnyMetaDataProvider::~QFunnyMetaDataProvider(QFunnyMetaDataProvider *this)

{
  *(undefined ***)this = &PTR_metaObject_0002be7c;
  QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)(this + 0xc));
  QMetaDataReaderControl::~QMetaDataReaderControl((QMetaDataReaderControl *)this);
  return this;
}
