// 功能：功能未能确认；调用 FUN_ram_02e4aaf4、FUN_ram_02e6869e。
// 名称：FUN_ram_02e4de98
// 地址：0x2e4de98
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e4de98(void)

{
  ushort uVar1;
  int unaff_gp;
  char local_11;

  local_11 = '\0';
  FUN_ram_02e4aaf4(1,&local_11);
  if (local_11 == '\x01') {
    return;
  }
  if ((uint)*(ushort *)(unaff_gp + 0x113a) == (_DAT_ram_9c0018b4 & 0xffff)) {
    uVar1 = *(short *)(unaff_gp + 0x1138) + 1;
    if (0x14 < uVar1) {
      *(undefined2 *)(unaff_gp + 0x1138) = 0;
      FUN_ram_02e6869e("****************************************************************\n");
      FUN_ram_02e6869e("*\tcall AUDIF_Watchdog caused by dsp freerun counter no move\n");
      FUN_ram_02e6869e("****************************************************************\n");
      FUN_ram_02e4702c();
      return;
    }
  }
  else {
    *(short *)(unaff_gp + 0x113a) = (short)_DAT_ram_9c0018b4;
    uVar1 = 0;
  }
  *(ushort *)(unaff_gp + 0x1138) = uVar1;
  return;
}
