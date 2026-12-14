// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_42031990。
// 名称：FUN_42031a78
// 地址：0x42031a78
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42031a78(void)

{
  int *piVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  piVar1 = __errno_location();
  FUN_42031990(*piVar1,extraout_r1,extraout_r2,in_r3);
  return;
}
