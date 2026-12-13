// 功能：功能未能确认；可见对 ns_to_timespec_part_0 的调用。
// 名称：ns_to_timeval
// 地址：0xc0443814
// 组件：Linux
// 反编译器：Ghidra 12.2

int * ns_to_timeval(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iStack_18;
  int iStack_14;

  if (param_3 == 0 && param_4 == 0) {
    iStack_18 = 0;
    iStack_14 = iStack_18;
  }
  else {
    ns_to_timespec_part_0(&iStack_18);
    iStack_14 = iStack_14 / 1000;
  }
  *param_1 = iStack_18;
  param_1[1] = iStack_14;
  return param_1;
}
