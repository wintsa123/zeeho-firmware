// 功能：功能未能确认；函数体调用了 FUN_00033bd0、FUN_0002d8e4。
// 名称：FUN_0002d928
// 地址：0x2d928
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002d928(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined **unaff_r8;

  pcVar1 = (char *)(uint)*(ushort *)(param_2 + 0x50);
  if (pcVar1 < (char *)0x3) {
    unaff_r8 = &PTR_s_OPEN_SYSTEM_000901c4;
    pcVar2 = pcVar1;
  }
  else {
    pcVar2 = "unknown";
  }
  if (pcVar1 < (char *)0x3) {
    pcVar2 = unaff_r8[(int)pcVar2];
  }
  FUN_00033bd0(param_1,param_2 + 8,0x40,1,
               "MLME-AUTHENTICATE.indication(%02x:%02x:%02x:%02x:%02x:%02x, %s)",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),pcVar2);
  if (((*(ushort *)(param_2 + 0x50) != 2) && (2 < *(ushort *)(param_2 + 0x50) - 4)) &&
     (-1 < *(int *)(param_2 + 0x20) << 0x15)) {
    FUN_0002d8e4(param_1,param_2);
  }
  FUN_00028b0c(param_1,param_2);
  return;
}
