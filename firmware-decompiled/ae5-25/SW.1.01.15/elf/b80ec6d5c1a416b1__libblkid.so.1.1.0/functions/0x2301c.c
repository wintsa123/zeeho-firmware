// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location，根据条件分支处理，返回处理结果。
// 名称：FUN_0002301c
// 地址：0x2301c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002301c(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  if (*piVar1 == 0) {
    return 1;
  }
  return -*piVar1;
}
