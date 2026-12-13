// 功能：功能未能确认；检查 _DAT_ram_9c000acc 与掩码 1 按位与的结果是否为零。
// 名称：FUN_ram_02dda8cc
// 地址：0x2dda8cc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dda8cc(void)

{
  if ((_DAT_ram_9c000acc & 1) != 0) {
    FUN_ram_02d1bb1a(0xa0);
  }
  FUN_ram_02dda72c();
  return 1;
}
