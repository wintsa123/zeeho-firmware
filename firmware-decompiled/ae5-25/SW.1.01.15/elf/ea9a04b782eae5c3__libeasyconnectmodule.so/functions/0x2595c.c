// 功能：功能未能确认；可见对 AutoPrint::AutoPrint、disconnectSlots 的调用。
// 名称：final
// 地址：0x2595c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::final() */

undefined4 EasyConnectModule::final(void)

{
  EasyConnectModule *in_r0;
  int iVar1;
  AutoPrint aAStack_18 [12];

  AutoPrint::AutoPrint(aAStack_18,"easyconnectmodule.cpp","final");
  if (*(int *)(in_r0 + 8) != 0) {
    disconnectSlots(in_r0);
    EasyConnectModuleImpl::Activate_EasyConnctctrl(SUB41(*(undefined4 *)(in_r0 + 8),0));
    iVar1 = *(int *)(in_r0 + 0xc);
    *(undefined4 *)(in_r0 + 8) = 0;
    *(undefined4 *)(in_r0 + 0xc) = 0;
    if (iVar1 != 0) {
      FUN_00024cb2();
    }
  }
  AutoPrint::~AutoPrint(aAStack_18);
  return 0;
}
