// 功能：功能未能确认；可见将 5 写入 param_2 偏移 0x7c 处的操作。
// 名称：FUN_0008c69c
// 地址：0x8c69c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008c69c(int param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)*(byte *)(param_2 + 0xd);
  FUN_000204c8(2,"%s: Session timer for STA %02x:%02x:%02x:%02x:%02x:%02x",
               *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
               *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),uVar1);
  if ((*(uint *)(param_2 + 0x20) & 0x23) == 0) {
    if (-1 < (int)(*(uint *)(param_2 + 0x20) << 0xe)) {
      return;
    }
    FUN_000204c8(2,"GAS: Remove temporary STA entry %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
                 *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
                 *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),uVar1);
  }
  else {
    FUN_00091724(param_1,param_2 + 8,2);
    FUN_0008d048(param_1,param_2,2);
    FUN_00020d64(param_1,param_2 + 8,1,2,"deauthenticated due to session timeout");
    *(undefined4 *)(param_2 + 0x7c) = 5;
  }
  FUN_0008c2e8(param_1,param_2);
  return;
}
