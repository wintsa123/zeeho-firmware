// 功能：功能未能确认；可见对 std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_000250b0
// 地址：0x250b0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000250b0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [24];

  FUN_00017c9c(auStack_40,"SupplicantController","SupplicantController","stopP2pListen",0);
  FUN_00024698(auStack_28,"p2p_stop_find");
  uVar1 = FUN_00024b08(param_1,auStack_28,1);
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_40);
  return uVar1;
}
