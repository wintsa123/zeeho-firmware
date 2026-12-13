// 功能：功能未能确认；可见对 std::__cxx11::string::append、system 的调用。
// 名称：FUN_00019388
// 地址：0x19388
// 组件：networkmanager
// 反编译器：Ghidra 12.2

bool FUN_00019388(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined1 auStack_40 [24];
  char *local_28 [6];

  FUN_00017c9c(auStack_40,"NetworkManagerImpl","NetworkManagerImpl","interfaceUp",0);
  FUN_00018cca((string *)local_28,"/sbin/ifconfig ");
  pcVar1 = (char *)std::__cxx11::string::append((string *)local_28);
  std::__cxx11::string::append(pcVar1);
  iVar2 = system(local_28[0]);
  if (-1 >= iVar2) {
    __android_log_print(6,"NetworkManagerImpl","%s interface up fail",*param_2);
  }
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_40);
  return -1 < iVar2;
}
