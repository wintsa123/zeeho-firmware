// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7fffffff、0x433、0x3ff，返回处理结果。
// 名称：FUN_00018eb8
// 地址：0x18eb8
// 组件：busybox
// 反编译器：Ghidra 12.2

double FUN_00018eb8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  double dVar2;
  double dVar3;

  dVar2 = (double)CONCAT44(param_2,param_1);
  uVar1 = (param_2 & 0x7fffffff) >> 0x14;
  if ((uVar1 < 0x433) && (dVar2 != 0.0)) {
    if ((int)param_2 < 0) {
      dVar3 = (dVar2 - 4503599627370496.0) + 4503599627370496.0;
    }
    else {
      dVar3 = (dVar2 + 4503599627370496.0) - 4503599627370496.0;
    }
    dVar3 = dVar3 - dVar2;
    if (uVar1 < 0x3ff) {
      dVar2 = -1.0;
      if (-1 < (int)param_2) {
        dVar2 = 0.0;
      }
    }
    else {
      dVar2 = dVar2 + dVar3;
      if (0.0 < dVar3) {
        dVar2 = dVar2 - 1.0;
      }
    }
  }
  return dVar2;
}
