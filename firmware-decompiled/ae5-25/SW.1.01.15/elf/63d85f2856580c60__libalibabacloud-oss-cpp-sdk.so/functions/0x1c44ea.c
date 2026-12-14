// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c5be0、FUN_001c5c02、FUN_001c5c24、FUN_001c5c3a、FUN_001c5b9c，返回处理结果。
// 名称：FUN_001c44ea
// 地址：0x1c44ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c44ea(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  FUN_001c5be0(&local_30,param_1);
  FUN_001c5c02(&local_20,param_1);
  uVar1 = FUN_001c5c24(param_1);
  FUN_001c5c3a(param_1,local_30,uStack_2c,uStack_28,local_24,local_20,uStack_1c,uStack_18,uStack_14,
               uVar1);
  FUN_001c5b9c(param_1);
  return param_1;
}
