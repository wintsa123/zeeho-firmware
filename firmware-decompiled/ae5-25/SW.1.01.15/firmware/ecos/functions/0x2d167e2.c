// 功能：功能未能确认；调用 FUN_ram_02e36558、FUN_ram_02e38bcc。
// 名称：FUN_ram_02d167e2
// 地址：0x2d167e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d167e2(void)

{
  int iVar1;

  FUN_ram_02e36558(1,1);
  iVar1 = FUN_ram_02e38bcc(0,1);
  if (iVar1 == 0) {
    FUN_ram_02e38bcc(2,1);
  }
  return 0;
}
