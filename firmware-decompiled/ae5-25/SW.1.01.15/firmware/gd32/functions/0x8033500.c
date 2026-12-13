// 功能：功能未能确认；函数体调用了 FUN_08033398、FUN_0803dcb6。
// 名称：entry_08033500
// 地址：0x8033500
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_08033500(void)

{
  undefined1 auStack_1c [16];
  undefined4 local_c [2];

  local_c[0] = 0;
  FUN_08033398(0x40006400,1,auStack_1c);
  if (_DAT_2000e7bc != 0) {
    FUN_0803dcb6(_DAT_2000e7bc,auStack_1c,local_c,0);
  }
  return;
}
