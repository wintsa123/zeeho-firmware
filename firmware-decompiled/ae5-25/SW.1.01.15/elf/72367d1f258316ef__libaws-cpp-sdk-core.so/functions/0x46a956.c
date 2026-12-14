// 功能：s2n 高精度时钟回调，返回 aws_high_res_clock_get_ticks 时间
// 名称：FUN_0046a956
// 地址：0x46a956
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046a956(undefined4 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_high_res_clock_get_ticks(param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *param_2 = 0;
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
