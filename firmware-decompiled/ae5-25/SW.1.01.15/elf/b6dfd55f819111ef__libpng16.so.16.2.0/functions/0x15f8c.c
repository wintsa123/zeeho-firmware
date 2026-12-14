// 功能：内部函数：作为内部辅助例程执行数据处理；调用 floor、FUN_00017644，根据条件分支处理，返回处理结果。
// 名称：FUN_00015f8c
// 地址：0x15f8c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00015f8c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  double in_d0;
  double dVar2;
  undefined4 extraout_s1;

  dVar2 = floor(in_d0 * 100000.0 + 0.5);
  if ((2147483647.0 < dVar2) || (dVar2 < -2147483648.0)) {
    uVar1 = FUN_00017644(param_1,param_2);
    dVar2 = (double)CONCAT44(extraout_s1,uVar1);
  }
  return (int)(longlong)dVar2;
}
