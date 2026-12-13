// 功能：功能未能确认；函数体调用了 FUN_00040112。
// 名称：FUN_00078f88
// 地址：0x78f88
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00078f88(void)

{
  int local_c;

  local_c = 10;
  if (DAT_000e524c != 0) {
    local_c = FUN_00040112(DAT_000e524c);
    local_c = local_c + 10;
  }
  return local_c;
}
