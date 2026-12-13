// 功能：功能未能确认；可见对 std::__cxx11::string::assign、std::__cxx11::string::append 的调用。
// 名称：FUN_00024e74
// 地址：0x24e74
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00024e74(int *param_1)

{
  undefined1 auStack_60 [24];
  undefined1 *local_48;
  undefined4 uStack_44;
  undefined1 local_40 [16];
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_60,"SupplicantController","SupplicantController","controlNetworks",0);
  local_48 = local_40;
  uStack_44 = 0;
  local_40[0] = 0;
  if (*(int *)(*param_1 + 0x40) == 1) {
    std::__cxx11::string::assign((char *)&local_48);
    std::__cxx11::string::append((string *)&local_48);
    FUN_00024698(auStack_30,local_48);
    FUN_00024b08(param_1,auStack_30,1);
    std::__cxx11::string::_M_dispose();
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_60);
  return 0;
}
