// 功能：功能未能确认；函数体调用了 FUN_0003ff6c。
// 名称：FUN_00080750
// 地址：0x80750
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00080750(int param_1)

{
  int local_24 [7];

  if ((param_1 < 1) || (8 < param_1)) {
    if (DAT_000e5254 == 0) {
      param_1 = -1;
    }
    else {
      local_24[0] = param_1;
      param_1 = FUN_0003ff6c(DAT_000e5254,local_24);
      if (param_1 == -1) {
        param_1 = -1;
      }
      else {
        param_1 = param_1 + 8;
      }
    }
  }
  else {
    param_1 = param_1 + -1;
  }
  return param_1;
}
