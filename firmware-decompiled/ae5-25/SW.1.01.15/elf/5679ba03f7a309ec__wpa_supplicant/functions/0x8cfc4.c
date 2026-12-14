// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020d64、indication、FUN_0008cf80、FUN_0008c228，使用字符串 "unknown"，并访问全局量 DAT_0012e898，根据条件分支处理。
// 名称：FUN_0008cfc4
// 地址：0x8cfc4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008cfc4(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined *unaff_r8;

  pcVar1 = (char *)(uint)*(ushort *)(param_2 + 0x50);
  if (pcVar1 < (char *)0x3) {
    unaff_r8 = &DAT_0012e898;
    pcVar2 = pcVar1;
  }
  else {
    pcVar2 = "unknown";
  }
  if (pcVar1 < (char *)0x3) {
    pcVar2 = *(char **)(unaff_r8 + (int)pcVar2 * 4);
  }
  FUN_00020d64(param_1,param_2 + 8,0x40,1,
               "MLME-AUTHENTICATE.indication(%02x:%02x:%02x:%02x:%02x:%02x, %s)",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),pcVar2);
  if (((*(ushort *)(param_2 + 0x50) != 2) && (2 < *(ushort *)(param_2 + 0x50) - 4)) &&
     (-1 < *(int *)(param_2 + 0x20) << 0x15)) {
    FUN_0008cf80(param_1,param_2);
  }
  FUN_0008c228(param_1,param_2);
  return;
}
