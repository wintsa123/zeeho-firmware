// 功能：IpcModulePlugin::initial：首次创建 IpcModule（0x1a4 字节）并包装为 QSharedPointer 存入插件，重复调用直接返回0。
// 名称：initial
// 地址：0x19630
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModulePlugin::initial() */

undefined4 __thiscall IpcModulePlugin::initial(IpcModulePlugin *this)

{
  IpcModule *this_00;
  QObject *pQVar1;
  ExternalRefCountData *pEVar2;

  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x1a4);
    IpcModule::IpcModule(this_00);
    pQVar1 = operator_new(0x10);
    *(IpcModule **)(pQVar1 + 0xc) = this_00;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<IpcModule,QtSharedPointer::NormalDeleter>::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
    pEVar2 = *(ExternalRefCountData **)(this + 0x14);
    *(IpcModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar1;
    QSharedPointer<IpcModule>::deref(pEVar2);
  }
  return 0;
}
