// 功能：功能未能确认；可见对 __android_log_print、std::__cxx11::string::_M_assign 的调用。
// 名称：FUN_00022664
// 地址：0x22664
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00022664(int param_1,int param_2,string *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [28];

  uVar2 = 0;
  FUN_00017c9c(auStack_38,"WifiConfig","WifiConfig","getSoftapCfgAttr",0);
  if (*(int *)(param_2 + 4) == 0) {
    __android_log_print(6,"WifiConfig","Get error attr!");
  }
  else {
    iVar1 = FUN_000225a6(param_1,param_2);
    if (iVar1 != param_1 + 4) {
      std::__cxx11::string::_M_assign(param_3);
      uVar2 = 1;
      goto LAB_000226be;
    }
  }
  *(undefined4 *)(param_3 + 4) = 0;
  **(undefined1 **)param_3 = 0;
LAB_000226be:
  FUN_00017d80(auStack_38);
  return uVar2;
}
