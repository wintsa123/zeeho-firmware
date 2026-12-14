// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、FUN_0001c424、__android_log_print、FUN_00021274、FUN_00017d80，使用字符串 "WifiManagerImpl"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001c4cc
// 地址：0x1c4cc
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c4cc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [24];

  FUN_00017c9c(auStack_28,"WifiManagerImpl","WifiManagerImpl","getWifiState",0);
  iVar1 = FUN_0001c424(param_1,param_2);
  if (iVar1 == 0) {
    __android_log_print(6,"WifiManagerImpl","Can\'t find wifi device[%s], break.",*param_2);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_00021274();
  }
  FUN_00017d80(auStack_28);
  return uVar2;
}
