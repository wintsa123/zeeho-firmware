// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb4a、FUN_ram_02d1bb1a、FUN_ram_02d1bb6e，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e46938
// 地址：0x2e46938
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e46938(void)

{
  FUN_ram_02d1bb4a(0x3e);
  FUN_ram_02d1bb1a(0x3e);
  _DAT_ram_9c000400 = _DAT_ram_9c000400 & 0xff7f;
  FUN_ram_02d1bb6e(0x3e);
  if ((_DAT_ram_9c00044c & 0x2000) == 0) {
    return 1;
  }
  _DAT_ram_9c00044c = _DAT_ram_9c00044c & 0xffffdfff;
  return 3;
}
