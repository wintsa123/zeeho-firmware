// 功能：构造 IpcModulePlugin 对象。
// 名称：IpcModulePlugin
// 地址：0x19174
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::IpcModulePlugin() */

IpcModulePlugin * __thiscall IpcModulePlugin::IpcModulePlugin(IpcModulePlugin *this)

{
  QStringList *pQVar1;
  ModuleProperty *pMVar2;
  undefined4 *puVar3;
  ExternalRefCountData *pEVar4;
  QString aQStack_4c [4];
  QList<QString> *local_48 [2];
  QSharedPointer<QStringList> aQStack_40 [8];
  QSharedPointer<QStringList> aQStack_38 [8];
  QString aQStack_30 [12];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00035e08;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)local_48,pQVar1);
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer(aQStack_40,pQVar1);
  QString::QString(aQStack_30,"mcucom");
  QList<QString>::append(local_48[0],aQStack_30);
  QString::~QString(aQStack_30);
  QString::QString(aQStack_4c,"ipc");
  QSharedPointer<QStringList>::QSharedPointer(aQStack_38,(QSharedPointer *)local_48);
  QSharedPointer<QStringList>::QSharedPointer
            ((QSharedPointer<QStringList> *)aQStack_30,(QSharedPointer *)aQStack_40);
  pMVar2 = operator_new(0x18);
  spappframework::ModuleProperty::ModuleProperty(pMVar2,aQStack_4c,aQStack_38,aQStack_30,4);
  puVar3 = operator_new(0x10);
  puVar3[3] = pMVar2;
  puVar3[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar3 = 1;
  puVar3[1] = 1;
  pEVar4 = *(ExternalRefCountData **)(this + 0xc);
  *(ModuleProperty **)(this + 8) = pMVar2;
  *(undefined4 **)(this + 0xc) = puVar3;
  QSharedPointer<spappframework::ModuleProperty>::deref(pEVar4);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)aQStack_30);
  QSharedPointer<QStringList>::~QSharedPointer(aQStack_38);
  QString::~QString(aQStack_4c);
  QSharedPointer<QStringList>::~QSharedPointer(aQStack_40);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)local_48);
  return this;
}
