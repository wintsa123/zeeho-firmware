// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_00009138，根据条件分支处理，返回处理结果。
// 名称：FUN_00013660
// 地址：0x13660
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00013660(uint param_1)

{
  int *piVar1;

  software_interrupt(0);
  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_00009138();
  *piVar1 = -param_1;
  return 0xffffffff;
}
