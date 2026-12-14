// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00014e26
// 地址：0x14e26
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00014e26(int param_1,uint param_2)

{
  uint uVar1;

  if (param_1 == -2) {
    return 4;
  }
  if ((param_1 == -4) || (param_1 == -6)) {
    return 5;
  }
  if (param_1 == 0) {
    uVar1 = param_2 & 3;
    if ((uVar1 != 3) && (uVar1 = param_2 & 1, uVar1 == 0)) {
      return param_2 & 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
