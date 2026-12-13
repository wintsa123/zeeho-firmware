// 功能：功能未能确认；函数体调用了 FUN_000204c8、FUN_00020a34。
// 名称：FUN_000a0a34
// 地址：0xa0a34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a0a34(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x8c0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0xf4) != 0)) {
    FUN_000204c8(2,"DPP: Retry Authentication Response after timeout");
    FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,
                 "DPP-TX dst=%02x:%02x:%02x:%02x:%02x:%02x freq=%u type=%d",
                 *(undefined1 *)(iVar1 + 0x58),*(undefined1 *)(iVar1 + 0x59),
                 *(undefined1 *)(iVar1 + 0x5a),*(undefined1 *)(iVar1 + 0x5b),
                 *(undefined1 *)(iVar1 + 0x5c),*(undefined1 *)(iVar1 + 0x5d),
                 *(undefined4 *)(iVar1 + 0x180),1);
    FUN_0009179c(param_1,*(undefined4 *)(iVar1 + 0x180),500,iVar1 + 0x58,
                 *(undefined4 *)(*(int *)(iVar1 + 0xf4) + 8),
                 *(undefined4 *)(*(int *)(iVar1 + 0xf4) + 4));
  }
  return;
}
