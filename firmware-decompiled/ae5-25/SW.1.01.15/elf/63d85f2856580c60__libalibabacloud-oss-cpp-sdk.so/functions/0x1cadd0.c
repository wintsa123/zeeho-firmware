// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cae88、FUN_001cc2fe，返回处理结果。
// 名称：FUN_001cadd0
// 地址：0x1cadd0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cadd0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001cae88(param_2);
  FUN_001cc2fe(param_1,uVar1);
  return param_1;
}
