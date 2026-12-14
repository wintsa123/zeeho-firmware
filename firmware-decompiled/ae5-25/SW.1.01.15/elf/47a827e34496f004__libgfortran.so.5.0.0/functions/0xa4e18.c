// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS、NAN，根据条件分支处理，返回处理结果。
// 名称：FUN_000a4e18
// 地址：0xa4e18
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a4e18(double *param_1)

{
  undefined4 uVar1;
  double dVar2;
  double dVar3;

  dVar2 = *param_1;
  dVar3 = ABS(dVar2);
  if (NAN(dVar3)) {
    return 2;
  }
  if (1.79769313486232e+308 < dVar3) {
    if ((longlong)dVar2 < 0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 10;
    }
    return uVar1;
  }
  if (2.2250738585072014e-308 <= dVar3) {
    if ((longlong)dVar2 < 0) {
      uVar1 = 4;
    }
    else {
      uVar1 = 9;
    }
    return uVar1;
  }
  if (dVar2 == 0.0) {
    if ((longlong)dVar2 < 0) {
      uVar1 = 6;
    }
    else {
      uVar1 = 7;
    }
    return uVar1;
  }
  if ((longlong)dVar2 < 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}
