// 功能：构造 WifiControl 对象。
// 名称：WifiControl
// 地址：0x56930
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::WifiControl(QObject*) */

WifiControl * __thiscall WifiControl::WifiControl(WifiControl *this,QObject *param_1)

{
  WifiControlPrivate *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  string asStack_50 [44];

  QObject::QObject((QObject *)this,param_1);
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)this = &PTR_metaObject_0007de40;
  this[0x10] = (WifiControl)0x1;
  this[0x11] = (WifiControl)0x0;
  this[0x12] = (WifiControl)0x0;
  QMutex::QMutex((QMutex *)(this + 0x14));
  uVar1 = 0;
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = uVar2;
  *(undefined4 *)(this + 0x20) = uVar3;
  *(undefined4 *)(this + 0x24) = uVar4;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = uVar2;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = uVar2;
  QString::QString((QString *)(this + 0x18),(char *)0x0);
  *(undefined4 **)(this + 0x20) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x24) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x34) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x28) = &QListData::shared_null;
  *(undefined4 **)(this + 0x2c) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x38) = uVar1;
  *(undefined4 *)(this + 0x3c) = uVar2;
  *(undefined4 *)(this + 0x40) = uVar3;
  *(undefined4 *)(this + 0x44) = uVar4;
  *(undefined4 *)(this + 0x50) = uVar1;
  *(undefined4 *)(this + 0x54) = uVar2;
  *(undefined4 **)(this + 0x38) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x40) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x44) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x48) = &QListData::shared_null;
  *(undefined4 **)(this + 0x4c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x54) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x58) = uVar1;
  *(undefined4 *)(this + 0x5c) = uVar2;
  *(undefined4 *)(this + 0x60) = uVar3;
  *(undefined4 *)(this + 100) = uVar4;
  *(undefined4 *)(this + 0x70) = uVar1;
  *(undefined4 *)(this + 0x74) = uVar2;
  *(undefined4 **)(this + 0x58) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x60) = &QArrayData::shared_null;
  *(undefined4 **)(this + 100) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x68) = &QListData::shared_null;
  *(undefined4 **)(this + 0x6c) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x74) = &QArrayData::shared_null;
  QString::QString((QString *)(this + 0x78),"");
  this_00 = operator_new(0x60);
  WifiControlPrivate::WifiControlPrivate(this_00,(QObject *)0x0);
  *(WifiControlPrivate **)(this + 0x7c) = this_00;
  *(undefined4 **)(this + 0x80) = &QMapDataBase::shared_null;
  *(undefined4 *)(this + 0x84) = 0xffffffff;
  *(undefined4 *)(this + 0x88) = 0;
  FUN_0005690c(asStack_50,&DAT_000633f7);
  uVar1 = spnetwork::SPWifiManager::create(asStack_50);
  std::__cxx11::string::_M_dispose();
  *(undefined4 *)(this + 8) = uVar1;
  *(WifiControl **)(*(int *)(this + 0x7c) + 0x1c) = this;
  QMetaObject::normalizedType((char *)asStack_50);
  QMetaType::registerNormalizedType
            (asStack_50,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<std::__cxx11::string,true>::Construct,0x18,3
             ,0);
  QByteArray::~QByteArray((QByteArray *)asStack_50);
  QMetaObject::normalizedType((char *)asStack_50);
  QMetaType::registerNormalizedType
            (asStack_50,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::
             Delete,QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>
                    ::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::
             Destruct,QtMetaTypePrivate::
                      QMetaTypeFunctionHelper<QList<WifiControl::WifiStaInfo>,true>::Construct,4,7,0
            );
  QByteArray::~QByteArray((QByteArray *)asStack_50);
  QMetaObject::normalizedType((char *)asStack_50);
  QMetaType::registerNormalizedType
            (asStack_50,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Destruct,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<WifiControl::WifiType,true>::Construct,4,
             0x13,0);
  QByteArray::~QByteArray((QByteArray *)asStack_50);
  WifiControlPrivate::initWifiState(*(WifiControlPrivate **)(this + 0x7c));
  return this;
}
