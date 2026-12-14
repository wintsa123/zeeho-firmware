// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、FUN_00024868、close、FUN_0002465c、std::__cxx11::string::_M_dispose，使用字符串 "SupplicantController"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024980
// 地址：0x24980
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int * FUN_00024980(int *param_1)

{
  void *pvVar1;
  undefined1 auStack_28 [24];

  FUN_00017c9c(auStack_28,"SupplicantController","SupplicantController","~SupplicantController",0);
  FUN_00024868(param_1);
  close(*(int *)(*param_1 + 0x38));
  close(*(int *)(*param_1 + 0x3c));
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    FUN_0002465c((int)pvVar1 + 0x10b4);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    operator_delete(pvVar1,0x10c8);
  }
  FUN_00017d80(auStack_28);
  return param_1;
}
