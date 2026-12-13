// 功能：功能未能确认；调用 FUN_ram_02d60dca、FUN_ram_02d60eb4。
// 名称：FUN_ram_02d6142a
// 地址：0x2d6142a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d6142a(void)

{
  int iVar1;

  iVar1 = FUN_ram_02d60dca(0);
  if (iVar1 == 5) {
    FUN_ram_02d60eb4();
    FUN_ram_02d60d5e();
    FUN_ram_02d60cac();
    FUN_ram_02d60d20();
    iVar1 = 0;
  }
  return iVar1;
}
