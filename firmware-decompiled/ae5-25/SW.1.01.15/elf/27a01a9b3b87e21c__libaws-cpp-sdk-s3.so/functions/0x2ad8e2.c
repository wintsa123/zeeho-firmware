// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002adde8、FUN_002aa194，读写参数对象字段，返回处理结果。
// 名称：FUN_002ad8e2
// 地址：0x2ad8e2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002ad8e2(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_002adde8(param_2 + 0x18);
  FUN_002aa194(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
