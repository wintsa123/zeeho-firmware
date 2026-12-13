// 功能：功能未能确认；函数体调用了 FUN_0003ff6c。
// 名称：FUN_0004aeb2
// 地址：0x4aeb2
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004aeb2(int param_1)

{
  int local_28 [8];

  if ((param_1 < 1) || (9 < param_1)) {
    if (DAT_000e4d00 == 0) {
      param_1 = -1;
    }
    else {
      local_28[0] = param_1;
      param_1 = FUN_0003ff6c(DAT_000e4d00,local_28);
      if (param_1 == -1) {
        param_1 = -1;
      }
      else {
        param_1 = param_1 + 9;
      }
    }
  }
  else {
    param_1 = param_1 + -1;
  }
  return param_1;
}
