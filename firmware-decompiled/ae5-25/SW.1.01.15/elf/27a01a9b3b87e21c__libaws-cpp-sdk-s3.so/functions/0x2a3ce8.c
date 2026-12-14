// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a8ac0，返回处理结果。
// 名称：FUN_002a3ce8
// 地址：0x2a3ce8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002a3ce8(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_002a8ac0(param_1);
  return *puVar1;
}
