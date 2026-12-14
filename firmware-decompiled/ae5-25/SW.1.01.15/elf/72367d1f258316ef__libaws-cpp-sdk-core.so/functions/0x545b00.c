// 功能：一次性计算 SHA256：新建、更新、收尾并释放哈希上下文；入参 param_1、param_2、param_3、param_4，主要调用 aws_sha256_new、FUN_00545a74，返回处理结果。
// 名称：aws_sha256_compute
// 地址：0x545b00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_sha256_compute(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = aws_sha256_new(param_1);
  uVar1 = FUN_00545a74(uVar1,param_2,param_3,param_4);
  return uVar1;
}
