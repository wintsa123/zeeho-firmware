// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00024698、std::__cxx11::string::append、FUN_00024b08、std::__cxx11::string::_M_dispose，使用字符串 "SupplicantController"，返回处理结果。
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
