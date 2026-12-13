// 功能：构造 WifiControlPrivate 对象。
// 名称：WifiControlPrivate
// 地址：0x51a18
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::WifiControlPrivate(QObject*) */

WifiControlPrivate * __thiscall
WifiControlPrivate::WifiControlPrivate(WifiControlPrivate *this,QObject *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  QObject::QObject((QObject *)this,param_1);
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined2 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR_metaObject_0007da90;
  *(undefined ***)(this + 8) = &PTR__WifiControlPrivate_0007dae8;
  *(undefined ***)(this + 0xc) = &PTR__WifiControlPrivate_0007dafc;
  *(undefined ***)(this + 0x10) = &PTR__WifiControlPrivate_0007db1c;
  *(undefined ***)(this + 0x14) = &PTR__WifiControlPrivate_0007db30;
  *(undefined ***)(this + 0x18) = &PTR__WifiControlPrivate_0007db44;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0x143c;
  QSemaphore::QSemaphore((QSemaphore *)(this + 0x2c),0);
  FUN_000510b4(this + 0x34,&DAT_0006432d);
  *(undefined4 *)(this + 0x4c) = 0xffffffff;
  *(undefined4 **)(this + 0x50) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x54) = &QMapDataBase::shared_null;
  *(undefined4 **)(this + 0x58) = &QMapDataBase::shared_null;
  this[0x5c] = (WifiControlPrivate)0x0;
  QByteArray::clear();
  initAccessoryName(this);
  FUN_000510b4((string *)&local_38,&DAT_000633f7);
  iVar1 = spnetwork::SPWifiManager::create((string *)&local_38);
  std::__cxx11::string::_M_dispose();
  *(int *)(this + 0x30) = iVar1;
  if (iVar1 == 0) {
    local_38 = 1;
    uStack_34 = 0x37;
    local_30 = "wifictrl/wificontrol_p.cpp";
    local_2c = "WifiControlPrivate::WifiControlPrivate(QObject*)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x37);
    QDebug::operator<<(pQVar2,"SPWifiManger GetInstance fail!!!");
    QDebug::~QDebug(aQStack_3c);
  }
  return this;
}
