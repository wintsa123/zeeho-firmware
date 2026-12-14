// 功能：内部函数：作为内部辅助例程执行数据处理；调用 android::RefBase::RefBase、network::WMServiceNotify::WMServiceNotify、std::__cxx11::string::string、FUN_0001db54，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ddd8
// 地址：0x1ddd8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

WMServiceNotify * FUN_0001ddd8(WMServiceNotify *param_1,undefined4 param_2,string *param_3)

{
  android::RefBase::RefBase((RefBase *)(param_1 + 0x5c));
  network::WMServiceNotify::WMServiceNotify(param_1);
  *(undefined4 *)(param_1 + 4) = param_2;
  *(code **)param_1 = __gmon_start__;
  *(code **)(param_1 + 0x5c) = HierarchicalStateMachine::StateMachine::transitionTo;
  std::__cxx11::string::string((string *)(param_1 + 8),param_3);
  FUN_0001db54(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  param_1[0x3c] = (WMServiceNotify)0x0;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  FUN_0001db54(param_1 + 0x44);
  return param_1;
}
