// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c9104、FUN_001c6c50，返回处理结果。
// 名称：FUN_001c6c28
// 地址：0x1c6c28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c6c28(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  FUN_001c9104(param_1);
  puVar1 = (undefined4 *)FUN_001c6c50(param_1);
  *puVar1 = param_2;
  return param_1;
}
