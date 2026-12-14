// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001d37aa、FUN_001d320a，读写参数对象字段，返回处理结果。
// 名称：FUN_001d17ee
// 地址：0x1d17ee
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d17ee(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001d37aa(param_1,param_1 + 0x90);
  FUN_001d320a(uVar1,param_2,0);
  return uVar1;
}
