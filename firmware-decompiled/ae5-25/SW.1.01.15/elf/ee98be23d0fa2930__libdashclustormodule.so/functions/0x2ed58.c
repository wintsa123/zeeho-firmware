// 功能：构造 DashClustorPlugin 对象。
// 名称：DashClustorPlugin
// 地址：0x2ed58
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorPlugin::DashClustorPlugin() */

DashClustorPlugin * __thiscall DashClustorPlugin::DashClustorPlugin(DashClustorPlugin *this)

{
  QDebug *pQVar1;
  void *pvVar2;
  QStringList *pQVar3;
  ModuleProperty *pMVar4;
  undefined4 *puVar5;
  int iVar6;
  QDebug aQStack_58 [4];
  QDebug aQStack_54 [8];
  QDebug aQStack_4c [8];
  undefined4 local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00067d88;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_3c = 1;
  uStack_38 = 0x5a9;
  local_34 = "dashclustormodule.cpp";
  local_30 = "DashClustorPlugin::DashClustorPlugin()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_54,pQVar1);
  local_44[0] = QTime::currentTime();
  ::operator<<(aQStack_58,aQStack_54,(QSharedPointer<QStringList> *)local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"DashClustorPlugin");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x5a9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"threadid:");
  pvVar2 = (void *)QThread::currentThreadId();
  QTextStream::operator<<(*(QTextStream **)pQVar1,pvVar2);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_58);
  QDebug::~QDebug(aQStack_54);
  QDebug::~QDebug(aQStack_4c);
  pQVar3 = operator_new(4);
  *(undefined4 **)pQVar3 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)aQStack_54,pQVar3);
  pQVar3 = operator_new(4);
  *(undefined4 **)pQVar3 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)aQStack_4c,pQVar3);
  QString::QString((QString *)aQStack_58,"dashclustor");
  QSharedPointer<QStringList>::QSharedPointer
            ((QSharedPointer<QStringList> *)local_44,(QSharedPointer *)aQStack_54);
  QSharedPointer<QStringList>::QSharedPointer
            ((QSharedPointer<QStringList> *)&local_3c,(QSharedPointer *)aQStack_4c);
  pMVar4 = operator_new(0x18);
  spappframework::ModuleProperty::ModuleProperty
            (pMVar4,aQStack_58,(QSharedPointer<QStringList> *)local_44,
             (QSharedPointer<QStringList> *)&local_3c,4);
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
    FUN_0002821e();
  }
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_3c);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)local_44);
  QString::~QString((QString *)aQStack_58);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)aQStack_4c);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)aQStack_54);
  return this;
}
