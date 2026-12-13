// 功能：功能未能确认；可见对 aws_sha256_new 的调用。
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
