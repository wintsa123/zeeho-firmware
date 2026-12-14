// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、FUN_000225a6、std::__cxx11::string::_M_assign、FUN_00017d80，使用字符串 "WifiConfig"，并访问全局量 LAB_000227c8，根据条件分支处理。
// 名称：FUN_0002276c
// 地址：0x2276c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0002276c(int param_1,int param_2,string *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [28];

  uVar2 = 0;
  FUN_00017c9c(auStack_38,"WifiConfig","WifiConfig","getP2pSupplicantApCfgAttr",0);
  if (*(int *)(param_2 + 4) == 0) {
    __android_log_print(6,"WifiConfig","Get error attr!");
  }
  else {
    iVar1 = FUN_000225a6(param_1 + 0x48,param_2);
    if (iVar1 != param_1 + 0x4c) {
      std::__cxx11::string::_M_assign(param_3);
      uVar2 = 1;
      goto LAB_000227c8;
    }
  }
  *(undefined4 *)(param_3 + 4) = 0;
  **(undefined1 **)param_3 = 0;
LAB_000227c8:
  FUN_00017d80(auStack_38);
  return uVar2;
}
