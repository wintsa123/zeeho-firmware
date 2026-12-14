// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、std::__cxx11::string::string、FUN_0001ab4e、std::__cxx11::string::append、std::__cxx11::string::_M_dispose，使用字符串 "WifiManagerImpl"，并访问全局量 DAT_000276f5，根据条件分支处理。
// 名称：FUN_0001b260
// 地址：0x1b260
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_0001b260(int param_1,undefined4 param_2,string *param_3)

{
  int iVar1;
  string *psVar2;
  undefined1 auStack_80 [24];
  string asStack_68 [24];
  char acStack_50 [24];
  string asStack_38 [28];

  FUN_00017c9c(auStack_80,"WifiManagerImpl","WifiManagerImpl","setSupplicantApAttr",0);
  std::__cxx11::string::string(asStack_68,param_3);
  iVar1 = FUN_0001ab4e(&DAT_000276f5,param_2);
  if ((iVar1 != 0) || (iVar1 = FUN_0001ab4e("ssid",param_2), iVar1 != 0)) {
    std::operator+(acStack_50,(string *)&DAT_00029abc);
    psVar2 = (string *)std::__cxx11::string::append(acStack_50);
    std::__cxx11::string::string(asStack_38,psVar2);
    std::__cxx11::string::operator=(asStack_68,asStack_38);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  iVar1 = FUN_00022bbc(*(undefined4 *)(param_1 + 4),param_2,asStack_68);
  if (iVar1 == 0) {
    iVar1 = FUN_000221f8(*(undefined4 *)(param_1 + 4));
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_80);
  return iVar1;
}
