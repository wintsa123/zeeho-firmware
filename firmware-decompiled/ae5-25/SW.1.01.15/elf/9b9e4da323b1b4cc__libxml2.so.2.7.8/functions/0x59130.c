// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：FUN_00059130
// 地址：0x59130
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00059130(void)

{
  undefined4 uVar1;
  double in_d0;

  if (ABS(in_d0) <= 1.79769313486232e+308) {
    return 0;
  }
  if (0.0 < in_d0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
