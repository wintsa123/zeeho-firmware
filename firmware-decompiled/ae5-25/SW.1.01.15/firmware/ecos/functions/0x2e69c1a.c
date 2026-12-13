// 功能：功能未能确认；可见返回表达式 0 < iVar1。
// 名称：FUN_ram_02e69c1a
// 地址：0x2e69c1a
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e69c1a(int *param_1)

{
  int iVar1;

  FUN_ram_02e687b2();
  iVar1 = *param_1;
  if (0 < iVar1) {
    *param_1 = iVar1 + -1;
  }
  FUN_ram_02e687c4();
  return 0 < iVar1;
}
