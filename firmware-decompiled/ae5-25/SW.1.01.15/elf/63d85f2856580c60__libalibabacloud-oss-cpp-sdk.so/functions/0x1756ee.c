// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001738d4、FUN_001758ca、FUN_001758fc、FUN_001756d4，返回处理结果。
// 名称：FUN_001756ee
// 地址：0x1756ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001756ee(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_10 [8];

  uVar1 = FUN_001738d4(param_2);
  FUN_001758ca(auStack_10,param_3,uVar1,param_3);
  FUN_001758fc(param_1,auStack_10);
  FUN_001756d4(auStack_10);
  return param_1;
}
