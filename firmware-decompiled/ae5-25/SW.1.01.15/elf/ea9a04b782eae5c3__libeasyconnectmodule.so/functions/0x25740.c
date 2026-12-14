// 功能：EasyConnectPlugin::startup：从插件取 this+0x10 的 EasyConnectModule（为空返回 -1），按与 initial 相同流程创建并托管 EasyConnectModuleImpl、连接信号槽并调用 startup。
// 名称：startup
// 地址：0x25740
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::startup() */

undefined4 EasyConnectPlugin::startup(void)

{
  EasyConnectModuleImpl *this;
  QObject *pQVar1;
  int iVar2;
  undefined4 uVar3;
  int in_r0;
  EasyConnectModule *this_00;
  EasyConnectModule *apEStack_20 [2];

  this_00 = *(EasyConnectModule **)(in_r0 + 0x10);
  if (this_00 == (EasyConnectModule *)0x0) {
    return 0xffffffff;
  }
  apEStack_20[0] = this_00;
  AutoPrint::AutoPrint((AutoPrint *)apEStack_20,"easyconnectmodule.cpp","initial");
  if (*(int *)(this_00 + 8) == 0) {
    this = operator_new(0x118);
    EasyConnectModuleImpl::EasyConnectModuleImpl(this);
    pQVar1 = operator_new(0x10);
    *(EasyConnectModuleImpl **)(pQVar1 + 0xc) = this;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<EasyConnectModuleImpl,QtSharedPointer::NormalDeleter>::
         deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this,0));
    iVar2 = *(int *)(this_00 + 0xc);
    *(EasyConnectModuleImpl **)(this_00 + 8) = this;
    *(QObject **)(this_00 + 0xc) = pQVar1;
    if (iVar2 != 0) {
      FUN_00024cb2();
    }
    EasyConnectModule::connectSlots(this_00);
    uVar3 = EasyConnectModuleImpl::startup(*(EasyConnectModuleImpl **)(this_00 + 8));
  }
  else {
    uVar3 = 0;
  }
  AutoPrint::~AutoPrint((AutoPrint *)apEStack_20);
  return uVar3;
}
