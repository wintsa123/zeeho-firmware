// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b13bc、FUN_001b13d2，返回处理结果。
// 名称：FUN_001b125a
// 地址：0x1b125a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b125a(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001b13bc(param_2);
  FUN_001b13d2(param_1,uVar1);
  return param_1;
}
