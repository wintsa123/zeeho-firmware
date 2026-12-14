// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_0001c424、__android_log_print、operator_new、FUN_0001aa60，使用字符串 "WifiManagerImpl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ccc8
// 地址：0x1ccc8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ccc8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [28];

  FUN_00017c9c(auStack_30,"WifiManagerImpl","WifiManagerImpl","enableWifiSta",0);
  iVar1 = FUN_0001c424(param_1,param_2);
  if (iVar1 == 0) {
    __android_log_print(6,"WifiManagerImpl","Can\'t find wifi device[%s], break.",*param_2);
    uVar3 = 0xffffffff;
  }
  else {
    pvVar2 = operator_new(0x88);
    FUN_0001aa60();
    FUN_0001b1de(auStack_40,pvVar2);
    *(undefined4 *)(local_3c + 0x6c) = 1;
    FUN_0001b1fe(auStack_38,auStack_40);
    HierarchicalStateMachine::StateMachine::sendMessage(iVar1,3,auStack_38);
    HierarchicalStateMachine::shared_ptr<HierarchicalStateMachine::base>::putRef();
    FUN_0001cc88(auStack_40);
    uVar3 = 0;
  }
  FUN_00017d80(auStack_30);
  return uVar3;
}
