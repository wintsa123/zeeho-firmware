// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、std::__cxx11::string::string、std::__cxx11::string::find_first_not_of、std::__cxx11::string::erase，使用字符串 "WifiConfig"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022bbc
// 地址：0x22bbc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00022bbc(int param_1,string *param_2,int param_3)

{
  int iVar1;
  string *psVar2;
  undefined4 uVar3;
  undefined1 auStack_48 [24];
  string asStack_30 [24];

  FUN_00017c9c(auStack_48,"WifiConfig","WifiConfig","setP2pSupplicantApCfgAttr",0);
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_3 + 4) == 0)) {
    __android_log_print(6,"WifiConfig","wpa_supplicant AP config error param!");
    uVar3 = 0xffffffff;
  }
  else {
    std::__cxx11::string::string(asStack_30,param_2);
    iVar1 = std::__cxx11::string::find_first_not_of((char *)asStack_30,0x28dec);
    if (iVar1 != -1) {
      std::__cxx11::string::erase((uint)asStack_30,0);
    }
    psVar2 = (string *)FUN_00022850(param_1 + 0x48,asStack_30);
    std::__cxx11::string::_M_assign(psVar2);
    uVar3 = 0;
    std::__cxx11::string::_M_dispose();
  }
  FUN_00017d80(auStack_48);
  return uVar3;
}
