// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00017c9c、operator_new、FUN_0001ddd8、android::RefBase::incStrong、std::__cxx11::string::_M_assign，使用字符串 "WifiServiceImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e064
// 地址：0x1e064
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e064(int param_1,int param_2)

{
  int *piVar1;
  int *local_3c;
  sp<accessory::ServiceNotify> asStack_38 [4];
  Mutex *local_34;
  undefined1 auStack_30 [24];

  FUN_00017c9c(auStack_30,"WifiServiceImpl","WifiServiceImpl","onWifiStaEvent",0);
  piVar1 = operator_new(100);
  FUN_0001ddd8(piVar1,1,param_2);
  local_3c = piVar1;
  android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  std::__cxx11::string::_M_assign((string *)(local_3c + 8));
  local_3c[0xe] = *(int *)(param_2 + 0x48);
  local_3c[0x10] = *(int *)(param_2 + 0x4c);
  std::__cxx11::string::_M_assign((string *)(local_3c + 0x11));
  FUN_0001e046(asStack_38,&local_3c);
  local_34 = (Mutex *)(*(int *)(param_1 + 4) + 0xc);
  android::Mutex::lock(local_34);
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"WifiServiceImpl","%s, notifier not set","onWifiStaEvent");
  }
  else {
    (**(code **)(*piVar1 + 8))(piVar1,asStack_38);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_34);
  android::sp<accessory::ServiceNotify>::~sp(asStack_38);
  FUN_0001e02c(&local_3c);
  FUN_00017d80(auStack_30);
  return 0;
}
