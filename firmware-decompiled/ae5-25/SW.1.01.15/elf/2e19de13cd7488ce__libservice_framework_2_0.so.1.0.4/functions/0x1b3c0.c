// 功能：功能未能确认；可见对 __android_log_print、std::__cxx11::string::string 的调用。
// 名称：FUN_0001b3c0
// 地址：0x1b3c0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void FUN_0001b3c0(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined1 auStack_48 [24];
  string asStack_30 [28];

  FUN_0001631c(auStack_48,"[ServiceFramework]","SubServiceProxy","binderDied",0);
  __android_log_print(4,"[ServiceFramework][SubServiceProxy]","sub service died,name[%s]",
                      *(undefined4 *)(param_1 + 4));
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  pcVar2 = *(code **)*puVar1;
  std::__cxx11::string::string(asStack_30,(string *)(param_1 + 4));
  (*pcVar2)(puVar1,asStack_30);
  std::__cxx11::string::_M_dispose();
  FUN_000163f4(auStack_48);
  return;
}
