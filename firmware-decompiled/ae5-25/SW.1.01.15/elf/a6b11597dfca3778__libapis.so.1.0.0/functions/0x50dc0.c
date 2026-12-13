// 功能：析构 WifiControlPrivate 对象。
// 名称：~WifiControlPrivate
// 地址：0x50dc0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::~WifiControlPrivate() */

WifiControlPrivate * __thiscall WifiControlPrivate::~WifiControlPrivate(WifiControlPrivate *this)

{
  *(undefined ***)this = &PTR_metaObject_0007da90;
  *(undefined ***)(this + 8) = &PTR__WifiControlPrivate_0007dae8;
  *(undefined ***)(this + 0xc) = &PTR__WifiControlPrivate_0007dafc;
  *(undefined ***)(this + 0x10) = &PTR__WifiControlPrivate_0007db1c;
  *(undefined ***)(this + 0x14) = &PTR__WifiControlPrivate_0007db30;
  *(undefined ***)(this + 0x18) = &PTR__WifiControlPrivate_0007db44;
  spnetwork::SPWifiManager::ReleaseInstance(*(SPWifiManager **)(this + 0x30));
  QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>>::~QMap
            ((QMap<std::__cxx11::string,QList<WifiControl::WifiApP2pInfo>> *)(this + 0x58));
  QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>>::~QMap
            ((QMap<std::__cxx11::string,QList<WifiControl::WifiStaInfo>> *)(this + 0x54));
  QByteArray::~QByteArray((QByteArray *)(this + 0x50));
  std::__cxx11::string::_M_dispose();
  QSemaphore::~QSemaphore((QSemaphore *)(this + 0x2c));
  QObject::~QObject((QObject *)this);
  return this;
}
