// 功能：功能未能确认；调用 FUN_ram_02d1a41a、FUN_ram_02d10b6c。
// 名称：FUN_ram_02d4947e
// 地址：0x2d4947e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4947e(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_18;
  undefined4 local_14;

  FUN_ram_02d1a41a(*(undefined4 *)(unaff_gp + -0x1e228));
  FUN_ram_02d10b6c(&local_18,0,8);
  local_18 = 0xb;
  iVar1 = FUN_ram_02d24fc2(0xc02,&local_18,8);
  uVar2 = 0xfffffffc;
  if (-1 < iVar1) {
    uVar2 = local_14;
  }
  FUN_ram_02d1a55c(*(undefined4 *)(unaff_gp + -0x1e228));
  return uVar2;
}
