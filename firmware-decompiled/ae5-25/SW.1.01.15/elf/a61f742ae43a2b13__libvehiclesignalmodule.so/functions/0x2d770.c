// 功能：功能未能确认；可见对 VehicleSignalModule::VehicleSignalModule、QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。
// 名称：initial
// 地址：0x2d770
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::initial() */

undefined4 __thiscall VehicleSignalPlugin::initial(VehicleSignalPlugin *this)

{
  VehicleSignalModule *this_00;
  QObject *pQVar1;
  ExternalRefCountData *pEVar2;

  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x18);
    VehicleSignalModule::VehicleSignalModule(this_00);
    pQVar1 = operator_new(0x10);
    *(VehicleSignalModule **)(pQVar1 + 0xc) = this_00;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<VehicleSignalModule,QtSharedPointer::NormalDeleter>::
         deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
    pEVar2 = *(ExternalRefCountData **)(this + 0x14);
    *(VehicleSignalModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar1;
    QSharedPointer<VehicleSignalModule>::deref(pEVar2);
  }
  return 0;
}
