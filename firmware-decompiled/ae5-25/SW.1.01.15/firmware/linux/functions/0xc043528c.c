// 功能：判断给定代码地址是否落在调度器核心函数区间内（io_schedule_timeout 到其后的紧邻符号之间），命中返回 1，用于识别调度器内部调用。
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
