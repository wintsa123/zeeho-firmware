// 功能：功能未能确认；可见对 OTAModule::OTAModule、QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。
// 名称：initial
// 地址：0x1774c
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModulePlugin::initial() */

undefined4 __thiscall OTAModulePlugin::initial(OTAModulePlugin *this)

{
  OTAModule *this_00;
  QObject *pQVar1;
  ExternalRefCountData *pEVar2;

  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x40);
    OTAModule::OTAModule(this_00);
    pQVar1 = operator_new(0x10);
    *(OTAModule **)(pQVar1 + 0xc) = this_00;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<OTAModule,QtSharedPointer::NormalDeleter>::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
    pEVar2 = *(ExternalRefCountData **)(this + 0x14);
    *(OTAModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar1;
    QSharedPointer<OTAModule>::deref(pEVar2);
  }
  return 0;
}
