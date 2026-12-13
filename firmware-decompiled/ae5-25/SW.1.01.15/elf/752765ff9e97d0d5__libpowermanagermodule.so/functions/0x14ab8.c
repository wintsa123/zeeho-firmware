// 功能：功能未能确认；可见对 PowerManagerModule::PowerManagerModule、QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。
// 名称：initial
// 地址：0x14ab8
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModulePlugin::initial() */

undefined4 __thiscall PowerManagerModulePlugin::initial(PowerManagerModulePlugin *this)

{
  PowerManagerModule *this_00;
  QObject *pQVar1;
  int iVar2;

  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x50);
    PowerManagerModule::PowerManagerModule(this_00);
    pQVar1 = operator_new(0x10);
    *(PowerManagerModule **)(pQVar1 + 0xc) = this_00;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<PowerManagerModule,QtSharedPointer::NormalDeleter>::
         deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
    iVar2 = *(int *)(this + 0x14);
    *(PowerManagerModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar1;
    if (iVar2 != 0) {
      FUN_00014456();
    }
  }
  return 0;
}
