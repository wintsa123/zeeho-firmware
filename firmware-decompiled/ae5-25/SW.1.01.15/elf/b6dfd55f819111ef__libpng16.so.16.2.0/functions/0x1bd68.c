// 功能：内部函数：作为内部辅助例程执行数据处理；调用 floor、FUN_00017644，使用字符串 "gamma value"，根据条件分支处理，返回处理结果。
// 名称：FUN_0001bd68
// 地址：0x1bd68
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bd68(undefined4 param_1)

{
  undefined4 uVar1;
  double in_d0;
  double dVar2;
  undefined4 extraout_s1;

  if ((0.0 < in_d0) && (in_d0 < 128.0)) {
    in_d0 = in_d0 * 100000.0;
  }
  dVar2 = floor(in_d0 + 0.5);
  if ((2147483647.0 < dVar2) || (dVar2 < -2147483647.0)) {
    uVar1 = FUN_00017644(param_1,"gamma value");
    dVar2 = (double)CONCAT44(extraout_s1,uVar1);
  }
  return (int)(longlong)dVar2;
}
