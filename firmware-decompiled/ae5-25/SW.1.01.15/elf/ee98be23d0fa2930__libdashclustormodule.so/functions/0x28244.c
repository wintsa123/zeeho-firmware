// 功能：获取 IpcModule 单例存入 this+0x4e4/+0x4e8，并连接 m_signal_triggermatch(uint8_t) 到 dashclustorModule_triBleAddrMatch(uint8_t)。
// 名称：dashclustor_init_ipcmodule
// 地址：0x28244
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclustor_init_ipcmodule() */

void __thiscall DashClustorModule::dashclustor_init_ipcmodule(DashClustorModule *this)

{
  int iVar1;
  QObject *pQVar2;
  int iVar3;
  Connection aCStack_1c [8];

  iVar1 = IpcModule::getInstance();
  if (iVar1 == 0) {
    pQVar2 = (QObject *)0x0;
  }
  else {
    pQVar2 = operator_new(0x10);
    *(int *)(pQVar2 + 0xc) = iVar1;
    *(undefined4 *)pQVar2 = 1;
    *(undefined4 *)(pQVar2 + 4) = 1;
    *(code **)(pQVar2 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<IpcModule,QtSharedPointer::NormalDeleter>::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(iVar1,0));
  }
  iVar3 = *(int *)(this + 0x4e8);
  *(int *)(this + 0x4e4) = iVar1;
  *(QObject **)(this + 0x4e8) = pQVar2;
  if (iVar3 != 0) {
    FUN_0002821e();
  }
  if (*(int *)(this + 0x4e4) != 0) {
    QObject::connect(aCStack_1c,*(int *)(this + 0x4e4),"2m_signal_triggermatch(uint8_t)",this,
                     "1dashclustorModule_triBleAddrMatch(uint8_t)",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  return;
}
