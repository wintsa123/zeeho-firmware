// 功能：功能未能确认；调用 FUN_ram_02da3a4e、FUN_ram_02d1acd0。
// 名称：FUN_ram_02d7c9a8
// 地址：0x2d7c9a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7c9a8(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = FUN_ram_02da3a4e();
  if (((iVar1 == 0) &&
      (iVar1 = FUN_ram_02d1acd0("AVD_IF Semaphor",1,1,unaff_gp + -0x1a40), iVar1 == 0)) &&
     (iVar1 = FUN_ram_02d9ba7a(1), iVar1 == 0)) {
    FUN_ram_02d81eb2();
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffffa;
  }
  return uVar2;
}
