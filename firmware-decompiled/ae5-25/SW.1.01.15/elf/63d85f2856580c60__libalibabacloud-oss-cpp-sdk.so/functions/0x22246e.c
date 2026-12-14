// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018eae2，读写参数对象字段，返回处理结果。
// 名称：FUN_0022246e
// 地址：0x22246e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022246e(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_0018eae2(param_1,*(undefined4 *)(param_2 + 0x128),param_3);
  return param_1;
}
