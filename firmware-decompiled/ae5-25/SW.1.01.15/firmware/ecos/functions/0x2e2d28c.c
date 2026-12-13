// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02e2d28c
// 地址：0x2e2d28c
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2d28c(int param_1)

{
  if (param_1 == 0) {
    _DAT_ram_9c00794c = _DAT_ram_9c00794c & 0xffff7fff;
  }
  else {
    _DAT_ram_9c00794c = _DAT_ram_9c00794c | 0x8000;
  }
  return;
}
