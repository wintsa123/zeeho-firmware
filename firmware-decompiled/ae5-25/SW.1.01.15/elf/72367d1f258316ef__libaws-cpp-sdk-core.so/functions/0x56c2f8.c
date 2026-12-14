// 功能：采集当前调用栈：把请求的最大帧数与 INT_MAX 取较小值，调用 libc backtrace 填充地址数组并返回实际帧数。
// 名称：aws_backtrace
// 地址：0x56c2f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_backtrace(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0056bcf0(param_2,0x7fffffff);
  uVar1 = backtrace(param_1,uVar1);
  return uVar1;
}
