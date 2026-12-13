// 功能：功能未能确认；可见返回表达式 local_14 == 0x2e524d46。
// 名称：FUN_ram_02e03e5e
// 地址：0x2e03e5e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e03e5e(int param_1)

{
  int local_14;

  local_14 = 0;
  FUN_ram_02e077ea(*(undefined4 *)(param_1 + 4),4,&local_14);
  return local_14 == 0x2e524d46;
}
