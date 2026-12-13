// 功能：功能未能确认；可见对 __android_log_print、std::__cxx11::string::append 的调用。
// 名称：FUN_00024b88
// 地址：0x24b88
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024b88(undefined4 param_1,int param_2)

{
  string *psVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_50 [24];
  undefined1 *local_38;
  undefined4 uStack_34;
  undefined1 local_30 [20];

  FUN_00017c9c(auStack_50,"SupplicantController","SupplicantController","connectP2pDevice",0);
  local_38 = local_30;
  uStack_34 = 0;
  local_30[0] = 0;
  if (*(int *)(param_2 + 4) == 0) {
    __android_log_print(6,"SupplicantController",
                        "Connect P2P device error param, No dest device\'s MacAddr!");
    uVar3 = 0xffffffff;
  }
  else {
    psVar1 = (string *)std::__cxx11::string::append((char *)&local_38);
    pcVar2 = (char *)std::__cxx11::string::append(psVar1);
    pcVar2 = (char *)std::__cxx11::string::append(pcVar2);
    std::__cxx11::string::append(pcVar2);
    uVar3 = FUN_00024b08(param_1,&local_38,1);
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_50);
  return uVar3;
}
