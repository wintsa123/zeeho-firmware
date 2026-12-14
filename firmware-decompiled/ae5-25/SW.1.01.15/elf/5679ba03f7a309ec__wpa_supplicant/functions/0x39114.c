// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34、FUN_000c7970，使用字符串 "DPP: Retry Authentication Response after time…"，并访问全局量 DAT_000ff335，根据条件分支处理。
// 名称：FUN_00039114
// 地址：0x39114
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00039114(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xf88);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xf4) != 0)) {
    FUN_000204c8(2,"DPP: Retry Authentication Response after timeout");
    FUN_00020a34(param_1,3,"DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                 *(undefined1 *)(iVar1 + 0x58),*(undefined1 *)(iVar1 + 0x59),
                 *(undefined1 *)(iVar1 + 0x5a),*(undefined1 *)(iVar1 + 0x5b),
                 *(undefined1 *)(iVar1 + 0x5c),*(undefined1 *)(iVar1 + 0x5d),
                 *(undefined4 *)(iVar1 + 0x180),1);
    FUN_000c7970(param_1,*(undefined4 *)(iVar1 + 0x180),iVar1 + 0x58,param_1 + 0x44,&DAT_000ff335,
                 *(undefined4 *)(*(int *)(iVar1 + 0xf4) + 8),
                 *(undefined4 *)(*(int *)(iVar1 + 0xf4) + 4),500,0x3aba5,0);
  }
  return;
}
