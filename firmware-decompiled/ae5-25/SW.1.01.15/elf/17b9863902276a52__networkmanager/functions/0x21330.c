// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、HierarchicalStateMachine::StateMachine::quitNow、FUN_00024980、operator_delete、std::__cxx11::string::_M_dispose，使用字符串 "WifiStateMachine"，并访问全局量 PTR_FUN_00021330_1_0003edac，根据条件分支处理。
// 名称：FUN_00021330
// 地址：0x21330
// 组件：networkmanager
// 反编译器：Ghidra 12.2

StateMachine * FUN_00021330(StateMachine *param_1)

{
  void *pvVar1;
  undefined1 auStack_28 [24];

  *(undefined ***)param_1 = &PTR_FUN_00021330_1_0003edac;
  FUN_00017c9c(auStack_28,"WifiStateMachine","WifiStateMachine","~WifiStateMachine",0);
  HierarchicalStateMachine::StateMachine::quitNow();
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 4))();
  }
  pvVar1 = *(void **)(param_1 + 0x7c);
  if (pvVar1 != (void *)0x0) {
    FUN_00024980(pvVar1);
    operator_delete(pvVar1,4);
  }
  pvVar1 = *(void **)(param_1 + 200);
  if (pvVar1 != (void *)0x0) {
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    operator_delete(pvVar1,0x30);
  }
  FUN_00017d80(auStack_28);
  FUN_0001ecb0(param_1 + 0xb4);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  FUN_0001ab34(param_1 + 0x80);
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  HierarchicalStateMachine::StateMachine::~StateMachine(param_1);
  return param_1;
}
