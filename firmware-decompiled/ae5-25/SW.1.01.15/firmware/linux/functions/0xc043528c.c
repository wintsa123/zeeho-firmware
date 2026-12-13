// 功能：功能未能确认。
// 名称：in_sched_functions
// 地址：0xc043528c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 in_sched_functions(code *param_1)

{
  undefined4 uVar1;

  if (param_1 < io_schedule_timeout) {
    uVar1 = 0;
  }
  else if (&UNK_c06cee33 < param_1) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
