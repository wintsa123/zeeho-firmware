// 功能：功能未能确认；可见对 std::__cxx11::string::append、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_00025040
// 地址：0x25040
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00025040(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_48 [24];
  string asStack_30 [28];

  FUN_00017c9c(auStack_48,"SupplicantController","SupplicantController","removeP2pGroup",0);
  FUN_00024698(asStack_30,"p2p_group_remove ");
  std::__cxx11::string::append(asStack_30);
  uVar1 = FUN_00024b08(param_1,asStack_30,1);
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_48);
  return uVar1;
}
