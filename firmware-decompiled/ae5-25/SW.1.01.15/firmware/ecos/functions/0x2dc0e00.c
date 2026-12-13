// 功能：功能未能确认；调用 FUN_ram_02dc1028、FUN_ram_02dc0f6e。
// 名称：FUN_ram_02dc0e00
// 地址：0x2dc0e00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc0e00(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02dc1028(*(undefined4 *)(param_1 + 0x39c),*(undefined4 *)(param_1 + 0x3e0),0);
  if (iVar1 < 0) {
    FUN_ram_02dc0f6e(*(undefined4 *)(param_1 + 0x39c));
    FUN_ram_02e6869e("[PE]Error: [%s]  line:[%d]\n","PE_DVD_AdjustPlaybackFile",0xf34);
    return 0xfffffffa;
  }
  return 0;
}
