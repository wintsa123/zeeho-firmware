// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4，根据条件分支处理，返回处理结果。
// 名称：FUN_000850cc
// 地址：0x850cc
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_000850cc(uint param_1)

{
  int *piVar1;

  if (param_1 < 0xfffff001) {
    return param_1;
  }
  piVar1 = (int *)FUN_000986b4();
  *piVar1 = -param_1;
  return 0xffffffff;
}
