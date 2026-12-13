// 功能：功能未能确认；可见对 __aeabi_uidivmod、warn_slowpath_fmt 的调用。
// 名称：timespec_trunc
// 地址：0xc0443730
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * timespec_trunc(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int extraout_r1;

  if (param_4 != 1) {
    if (param_4 == 1000000000) {
      param_3 = 0;
    }
    else if (param_4 - 2U < 0x3b9ac9fe) {
      __aeabi_uidivmod(param_3,param_4);
      param_3 = param_3 - extraout_r1;
    }
    else {
      warn_slowpath_fmt("kernel/time/time.c",0x135,"illegal file time granularity: %u",param_4,
                        param_2,param_3);
    }
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_1;
}
