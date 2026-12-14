// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00024698、snprintf、std::__cxx11::string::string、std::__cxx11::string::append，使用字符串 "SupplicantController"，根据条件分支处理，返回处理结果。
// 名称：FUN_000254a8
// 地址：0x254a8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_000254a8(undefined4 param_1,int param_2)

{
  string *psVar1;
  undefined4 uVar2;
  char local_88 [32];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [28];

  FUN_00017c9c(local_88 + 8,"SupplicantController","SupplicantController","startP2pListen",0);
  FUN_00024698(asStack_68,"p2p_find");
  local_88[0] = '\0';
  local_88[1] = '\0';
  local_88[2] = '\0';
  local_88[3] = '\0';
  local_88[4] = '\0';
  local_88[5] = '\0';
  local_88[6] = '\0';
  local_88[7] = '\0';
  if (0 < param_2) {
    snprintf(local_88,8,"%d",param_2);
    std::__cxx11::string::string(asStack_50,asStack_68);
    std::__cxx11::string::append((char *)asStack_50);
    psVar1 = (string *)std::__cxx11::string::append((char *)asStack_50);
    std::__cxx11::string::string(asStack_38,psVar1);
    std::__cxx11::string::operator=(asStack_68,asStack_38);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  uVar2 = FUN_00024b08(param_1,asStack_68,1);
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(local_88 + 8);
  return uVar2;
}
