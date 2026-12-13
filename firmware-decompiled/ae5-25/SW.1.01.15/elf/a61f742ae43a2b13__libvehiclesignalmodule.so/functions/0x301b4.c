// 功能：构造 VehicleSignalPlugin 对象。
// 名称：VehicleSignalPlugin
// 地址：0x301b4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::VehicleSignalPlugin() */

VehicleSignalPlugin * __thiscall VehicleSignalPlugin::VehicleSignalPlugin(VehicleSignalPlugin *this)

{
  QDebug *pQVar1;
  void *pvVar2;
  QStringList *pQVar3;
  ModuleProperty *pMVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_58;
  QSharedPointer<QStringList> aQStack_54 [8];
  QSharedPointer<QStringList> aQStack_4c [8];
  QDebug aQStack_44 [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_0005bdb8;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_3c = 1;
  uStack_38 = 0x40f;
  local_34 = "vehiclesignalmodule.cpp";
  local_30 = "VehicleSignalPlugin::VehicleSignalPlugin()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"VehicleSignalPlugin");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"threadid:");
  pvVar2 = (void *)QThread::currentThreadId();
  QTextStream::operator<<(*(QTextStream **)pQVar1,pvVar2);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug(aQStack_44);
  pQVar3 = operator_new(4);
  *(undefined4 **)pQVar3 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer(aQStack_54,pQVar3);
  pQVar3 = operator_new(4);
  *(undefined4 **)pQVar3 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer(aQStack_4c,pQVar3);
  local_58 = QString::fromAscii_helper("vehiclesignal",0xd);
  QSharedPointer<QStringList>::QSharedPointer
            ((QSharedPointer<QStringList> *)aQStack_44,(QSharedPointer *)aQStack_54);
  QSharedPointer<QStringList>::QSharedPointer
            ((QSharedPointer<QStringList> *)&local_3c,(QSharedPointer *)aQStack_4c);
  pMVar4 = operator_new(0x18);
  spappframework::ModuleProperty::ModuleProperty
            (pMVar4,(QString *)&local_58,aQStack_44,(QSharedPointer<QStringList> *)&local_3c,5);
  puVar5 = operator_new(0x10);
  puVar5[3] = pMVar4;
  puVar5[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar5 = 1;
  puVar5[1] = 1;
  iVar6 = *(int *)(this + 0xc);
  *(ModuleProperty **)(this + 8) = pMVar4;
  *(undefined4 **)(this + 0xc) = puVar5;
  if (iVar6 != 0) {
    FUN_0002ce20();
  }
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_3c);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)aQStack_44);
  QString::~QString((QString *)&local_58);
  QSharedPointer<QStringList>::~QSharedPointer(aQStack_4c);
  QSharedPointer<QStringList>::~QSharedPointer(aQStack_54);
  return this;
}
