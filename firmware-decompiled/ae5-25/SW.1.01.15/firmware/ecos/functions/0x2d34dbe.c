// 功能：功能未能确认；检查 param_1 与掩码 0x7fff 按位与的结果是否为零。
// 名称：FUN_ram_02d34dbe
// 地址：0x2d34dbe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d34dbe(uint param_1)

{
  short sVar1;
  int iVar2;

  param_1 = param_1 & 0x1ffff;
  if (0x10000 < param_1) {
    param_1 = 0x20000 - param_1;
  }
  if ((param_1 & 0x7fff) != 0) {
    if ((int)param_1 < 0x8000) {
      iVar2 = FUN_ram_02d34c52((int)(short)param_1);
      return iVar2;
    }
    sVar1 = FUN_ram_02d34c52((int)(short)-(short)param_1);
    return (int)-sVar1;
  }
  iVar2 = 0;
  if ((param_1 & 0xffff) == 0) {
    if (param_1 != 0) {
      return -0x7fff;
    }
    iVar2 = 0x7fff;
  }
  return iVar2;
}
