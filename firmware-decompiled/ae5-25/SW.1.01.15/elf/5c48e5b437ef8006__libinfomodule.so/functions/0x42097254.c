// 功能：功能未能确认；可见对 InfoModule::InfoModule、QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。
// 名称：initial
// 地址：0x42097254
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModulePlugin::initial() */

undefined4 __thiscall InfoModulePlugin::initial(InfoModulePlugin *this)

{
  InfoModule *this_00;
  QObject *pQVar1;
  int iVar2;

  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x10);
    InfoModule::InfoModule(this_00);
    pQVar1 = operator_new(0x10);
    *(InfoModule **)(pQVar1 + 0xc) = this_00;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<InfoModule,QtSharedPointer::NormalDeleter>::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
    iVar2 = *(int *)(this + 0x14);
    *(InfoModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar1;
    if (iVar2 != 0) {
      FUN_4209722c();
    }
  }
  return 0;
}
