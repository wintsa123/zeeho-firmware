// 功能：功能未能确认；可见对 __android_log_print、std::__cxx11::string::_M_dispose 的调用。
// 名称：FUN_000176f0
// 地址：0x176f0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_000176f0(int param_1,int *param_2)

{
  int *piVar1;
  undefined1 auStack_40 [24];
  undefined4 local_28 [6];

  FUN_0001631c(auStack_40,"[ServiceFramework]","ClientShadow","onNotify",0);
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar1 == (int *)0x0) {
    (**(code **)(*param_2 + 0x10))(local_28,param_2);
    __android_log_print(5,"[ServiceFramework][ClientShadow]",
                        "notify was not processed!!!:notifier not set,notify[%s]",local_28[0]);
    std::__cxx11::string::_M_dispose();
  }
  else {
    (**(code **)(*piVar1 + 8))(piVar1,param_2);
  }
  FUN_000163f4(auStack_40);
  return;
}
