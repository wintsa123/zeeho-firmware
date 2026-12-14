// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002ab06a，读写参数对象字段，返回处理结果。
// 名称：FUN_002aad54
// 地址：0x2aad54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_002aad54(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_002ab06a(param_2);
  *param_1 = uVar1;
  param_1[1] = param_3;
  return param_1;
}
