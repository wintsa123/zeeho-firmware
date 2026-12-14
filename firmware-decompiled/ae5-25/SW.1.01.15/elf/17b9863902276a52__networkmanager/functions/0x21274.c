// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、HierarchicalStateMachine::StateMachine::getCurrentState、putRef、FUN_00017d80，使用字符串 "WifiStateMachine"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021274
// 地址：0x21274
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00021274(int param_1)

{
  undefined4 uVar1;
  int local_34;
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiStateMachine","WifiStateMachine","getWifiState",0);
  HierarchicalStateMachine::StateMachine::getCurrentState();
  if (local_34 == *(int *)(param_1 + 0x20)) {
    uVar1 = 0;
  }
  else if (local_34 == *(int *)(param_1 + 0x28)) {
    uVar1 = 1;
  }
  else if (local_34 == *(int *)(param_1 + 0x30)) {
    uVar1 = 2;
  }
  else if (local_34 == *(int *)(param_1 + 0x38)) {
    uVar1 = 3;
  }
  else if (local_34 == *(int *)(param_1 + 0x40)) {
    uVar1 = 4;
  }
  else if (local_34 == *(int *)(param_1 + 0x48)) {
    uVar1 = 5;
  }
  else if (local_34 == *(int *)(param_1 + 0x50)) {
    uVar1 = 6;
  }
  else if (local_34 == *(int *)(param_1 + 0x58)) {
    uVar1 = 7;
  }
  else if (local_34 == *(int *)(param_1 + 0x60)) {
    uVar1 = 8;
  }
  else if (local_34 == *(int *)(param_1 + 0x68)) {
    uVar1 = 9;
  }
  else if (local_34 == *(int *)(param_1 + 0x70)) {
    uVar1 = 10;
  }
  else {
    uVar1 = 0xffffffff;
  }
  HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::State>::putRef();
  FUN_00017d80(auStack_30);
  return uVar1;
}
