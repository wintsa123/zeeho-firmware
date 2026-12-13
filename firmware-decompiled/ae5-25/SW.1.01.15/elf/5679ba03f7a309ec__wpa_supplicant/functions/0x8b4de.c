// 功能：功能未能确认；函数体调用了 FUN_0008e01c、FUN_0008b4c0。
// 名称：FUN_0008b4de
// 地址：0x8b4de
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b4de(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  FUN_0008e01c(*(undefined4 *)(param_2 + 0x5c),0);
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_0008b4c0(param_1,param_2 + 0x10);
  }
  FUN_000204c8(2,"%s: Removing STA %02x:%02x:%02x:%02x:%02x:%02x from kernel driver",
               *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
               *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd));
  iVar1 = FUN_0008b4a8(param_1,param_2 + 8);
  if ((iVar1 == 0) || (-1 < *(int *)(param_2 + 0x20) << 0x1e)) {
    uVar2 = 0;
    *(byte *)(param_2 + 0x4e) = *(byte *)(param_2 + 0x4e) & 0xbf;
  }
  else {
    FUN_000204c8(2,"%s: Could not remove station %02x:%02x:%02x:%02x:%02x:%02x from kernel driver",
                 *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
                 *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                 *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                 *(undefined1 *)(param_2 + 0xd));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
