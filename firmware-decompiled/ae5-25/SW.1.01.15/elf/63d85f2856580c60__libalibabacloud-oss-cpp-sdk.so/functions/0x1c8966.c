// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cb010、FUN_001c6692，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001c8966
// 地址：0x1c8966
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c8966(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;

  uVar1 = (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x18) >> 3) * -0x33333333 - 1;
  if (uVar1 < param_3) {
    FUN_001cb010(param_2,param_3 - uVar1);
  }
  FUN_001c6692(param_1,param_2 + 0x18,param_3);
  return param_1;
}
