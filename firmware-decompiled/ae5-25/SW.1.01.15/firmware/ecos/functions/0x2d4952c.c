// 功能：功能未能确认；调用 FUN_ram_02d10b6c、FUN_ram_02d490ea。
// 名称：FUN_ram_02d4952c
// 地址：0x2d4952c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d4952c(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [6];
  undefined1 local_12;
  undefined1 local_11;

  FUN_ram_02d10b6c(auStack_18,0,8);
  iVar1 = FUN_ram_02d490ea(2,0,8,auStack_18);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  uVar2 = CONCAT11(local_12,local_11) - 8 & 0xffff;
  if (uVar2 < 0x3c) {
    return (uint)(byte)(&DAT_ram_02e8dcdc)[uVar2];
  }
  return 0x55;
}
