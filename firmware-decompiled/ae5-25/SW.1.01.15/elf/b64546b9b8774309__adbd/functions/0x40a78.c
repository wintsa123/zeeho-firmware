// 功能：功能未能确认；可见将 param_1 写入 DAT_000e4cf0 的操作。
// 名称：FUN_00040a78
// 地址：0x40a78
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00040a78(int param_1)

{
  int iVar1;
  int local_c;

  local_c = 0;
  if (param_1 != 0) {
    iVar1 = FUN_0003d18e(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    local_c = FUN_0006f122(param_1);
    if (local_c == 0) {
      FUN_0003d1ec(param_1);
      return 0;
    }
  }
  FUN_000409b0(local_c);
  DAT_000e4cf0 = param_1;
  return 1;
}
