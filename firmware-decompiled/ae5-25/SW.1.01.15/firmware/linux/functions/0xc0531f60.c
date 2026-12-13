// 功能：功能未能确认；可见对 disableIRQinterrupts、printk_deferred 的调用。
// 名称：___ratelimit
// 地址：0xc0531f60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ___ratelimit(int *param_1)

{
  int iVar1;

  if (*param_1 == 0) {
    return 1;
  }
  disableIRQinterrupts();
  iVar1 = param_1[4];
  if (iVar1 == 0) {
    iVar1 = -30000;
    param_1[4] = -30000;
  }
  if (*param_1 + 30000 + iVar1 < 0) {
    if ((param_1[3] != 0) && ((param_1[5] & 1U) == 0)) {
      printk_deferred(&DAT_c0761b68);
      param_1[3] = 0;
    }
    param_1[2] = 0;
    param_1[4] = -30000;
    iVar1 = param_1[1];
  }
  else {
    iVar1 = param_1[1];
  }
  if ((iVar1 == 0) || (iVar1 <= param_1[2])) {
    param_1[3] = param_1[3] + 1;
    return 0;
  }
  param_1[2] = param_1[2] + 1;
  return 1;
}
