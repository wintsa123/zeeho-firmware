// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xdc 处的操作。
// 名称：FUN_ram_02d7ad3e
// 地址：0x2d7ad3e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ad3e(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0xdc) != 0) {
    FUN_ram_02d73c60();
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  iVar1 = FUN_ram_02d73c02(param_1,(*(ushort *)(param_1 + 0x6c) + 6) * 0x30);
  *(int *)(param_1 + 0xdc) = iVar1;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cd_text.c",0xab,"_CDDA_Text_InitMemory");
    return 0xfffffffb;
  }
  *(undefined1 *)(param_1 + 0xd8) = 0;
  FUN_ram_02d10b6c(iVar1,0,(*(ushort *)(param_1 + 0x6c) + 6) * 0x30);
  return 0;
}
