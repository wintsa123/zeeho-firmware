// 功能：功能未能确认；可见对 snprintf、std::__cxx11::string::append 的调用。
// 名称：FUN_00024f84
// 地址：0x24f84
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024f84(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char local_50 [32];
  char acStack_30 [24];

  FUN_00017c9c(local_50 + 8,"SupplicantController","SupplicantController","addP2pGroup",0);
  FUN_00024698(acStack_30,"p2p_group_add freq=");
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  if (0 < param_2) {
    snprintf(local_50,8,"%d",param_2);
  }
  std::__cxx11::string::append(acStack_30);
  std::__cxx11::string::append(acStack_30);
  std::__cxx11::string::append(acStack_30);
  uVar1 = FUN_00024b08(param_1,acStack_30,1);
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(local_50 + 8);
  return uVar1;
}
