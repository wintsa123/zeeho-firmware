// 功能：功能未能确认；可见对 __android_log_print、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_0001ecec
// 地址：0x1ecec
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ecec(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 local_28 [6];

  uVar1 = *(undefined4 *)(param_1[1] + 0x84);
  (**(code **)(*param_1 + 0x10))(local_28,param_1);
  __android_log_print(4,"WifiStateMachine","[%s]WiFiSM %s. NOT_HANDLED MSG:%d",uVar1,local_28[0],
                      *(undefined4 *)(param_2 + 0x20));
  std::__cxx11::string::_M_dispose();
  return 0;
}
