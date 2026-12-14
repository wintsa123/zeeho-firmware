// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a2964、FUN_00269b5c，返回处理结果。
// 名称：FUN_00297d74
// 地址：0x297d74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00297d74(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002a2964(param_2);
  FUN_00269b5c(param_1,uVar1);
  return param_1;
}
