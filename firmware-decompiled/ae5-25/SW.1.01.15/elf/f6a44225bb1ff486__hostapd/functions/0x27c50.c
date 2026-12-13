// 功能：功能未能确认；函数体调用了 FUN_00026118、FUN_00027c32。
// 名称：FUN_00027c50
// 地址：0x27c50
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00027c50(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  FUN_00026118(*(undefined4 *)(param_2 + 0x5c),0);
  if (*(int *)(param_2 + 0x10) != 0) {
    FUN_00027c32(param_1,param_2 + 0x10);
  }
  FUN_00083f44(param_1,param_2);
  FUN_000337a0(2,"%s: Removing STA %02x:%02x:%02x:%02x:%02x:%02x from kernel driver",
               *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
               *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
               *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
               *(undefined1 *)(param_2 + 0xd));
  iVar1 = FUN_00027c18(param_1,param_2 + 8);
  if ((iVar1 == 0) || (-1 < *(int *)(param_2 + 0x20) << 0x1e)) {
    uVar2 = 0;
    *(byte *)(param_2 + 0x4e) = *(byte *)(param_2 + 0x4e) & 0xbf;
  }
  else {
    FUN_000337a0(2,"%s: Could not remove station %02x:%02x:%02x:%02x:%02x:%02x from kernel driver",
                 *(undefined4 *)(param_1 + 8),*(undefined1 *)(param_2 + 8),
                 *(undefined1 *)(param_2 + 9),*(undefined1 *)(param_2 + 10),
                 *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                 *(undefined1 *)(param_2 + 0xd));
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
