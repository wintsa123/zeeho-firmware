// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x568 处的操作。
// 名称：FUN_ram_02dbcfe6
// 地址：0x2dbcfe6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbcfe6(int param_1,uint param_2)

{
  int iVar1;

  *(undefined4 *)(*(int *)(param_1 + 0x5c0) + 0xc0) = 0;
  iVar1 = FUN_ram_02dbc3ce(param_1,param_2,(ulonglong)param_2 * 90000,0,0,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x568) = 1;
  }
  return;
}
