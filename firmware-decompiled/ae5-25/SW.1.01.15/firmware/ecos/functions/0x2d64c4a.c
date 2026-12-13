// 功能：功能未能确认；调用 FUN_ram_02e6869e、FUN_ram_02d644f2。
// 名称：FUN_ram_02d64c4a
// 地址：0x2d64c4a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d64c4a(void)

{
  int iVar1;
  code *pcVar2;
  int unaff_gp;

  FUN_ram_02e6869e("[VCD] Msg PAUSE PE\n");
  FUN_ram_02d644f2();
  iVar1 = FUN_ram_02db2d4e(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
  if (iVar1 == 0) {
    pcVar2 = *(code **)(*(int *)(unaff_gp + -0x2558) + 0x34);
    (*pcVar2)(3,0,*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x30),pcVar2);
  }
  return;
}
