// 功能：功能未能确认；可见将 0xd2 写入 _DAT_20007704 的操作。
// 名称：FUN_08033c08
// 地址：0x8033c08
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033c08(void)

{
  undefined4 in_r3;

  _DAT_20007704 = 0xd2;
  _DAT_20007708 = 3;
  FUN_0802af56(0x43010100,&DAT_20007704,8,3,in_r3);
  return;
}
