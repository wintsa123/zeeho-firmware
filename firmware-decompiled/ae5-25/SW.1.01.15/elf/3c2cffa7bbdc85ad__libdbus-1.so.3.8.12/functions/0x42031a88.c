// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location。
// 名称：FUN_42031a88
// 地址：0x42031a88
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42031a88(void)

{
  int *piVar1;

  piVar1 = __errno_location();
  *piVar1 = 0;
  return;
}
