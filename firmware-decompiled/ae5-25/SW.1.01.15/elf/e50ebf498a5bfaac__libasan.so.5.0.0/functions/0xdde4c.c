// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location。
// 名称：FUN_000dde4c
// 地址：0xdde4c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dde4c(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  *piVar1 = 0xc;
  return;
}
