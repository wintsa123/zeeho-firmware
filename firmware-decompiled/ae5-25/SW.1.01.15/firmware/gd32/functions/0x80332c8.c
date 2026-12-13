// 功能：功能未能确认；可见将 1 写入 DAT_20007600 的操作。
// 名称：FUN_080332c8
// 地址：0x80332c8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080332c8(int *param_1)

{
  FUN_08032f54();
  FUN_08032f98();
  DAT_20007600 = 1;
  DAT_200075dc = 0;
  _DAT_200075e4 = 0x40006400;
  DAT_200075dd = 1;
  DAT_200075fe = 0;
  _DAT_20007608 = _DAT_20007608 | 1;
  _DAT_20007604 = param_1;
  FUN_08033260(*(undefined4 *)(*param_1 + 8));
  FUN_08011a72(0x40006400,2);
  FUN_08011a72(0x40006400,0x10);
  FUN_08011a72(0x40006400,1);
  FUN_08011a72(0x40006400,0x8000);
  FUN_08011a72(0x40006400,0x400);
  return;
}
