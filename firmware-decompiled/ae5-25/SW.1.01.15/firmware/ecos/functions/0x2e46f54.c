// 功能：功能未能确认；调用 FUN_ram_02d19f98、FUN_ram_02d1a0f2。
// 名称：FUN_ram_02e46f54
// 地址：0x2e46f54
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e46f54(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_gp;

  uVar1 = FUN_ram_02d19f98("Audio AEC");
  *(undefined4 *)(unaff_gp + 0x108c) = uVar1;
  iVar2 = FUN_ram_02d1a0f2();
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"Init_AudioDumpAec_Thread");
    FUN_ram_02e6869e("Audio Dump AEC Task create failed.\n");
  }
  return;
}
