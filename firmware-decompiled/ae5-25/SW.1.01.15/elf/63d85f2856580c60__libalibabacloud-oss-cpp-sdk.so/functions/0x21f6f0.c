// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021fb9e，根据条件分支处理，返回处理结果。
// 名称：FUN_0021f6f0
// 地址：0x21f6f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0021f6f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0021fb9e(param_1,param_2);
  }
  return uVar1;
}
