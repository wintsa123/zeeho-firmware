// 功能：功能未能确认；函数体调用了 FUN_00020a34。
// 名称：FUN_00047a18
// 地址：0x47a18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00047a18(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x70);
  if (((uVar2 & 0x18) == 0x18) && (-1 < (int)(uVar2 << 0x1a))) {
    uVar1 = **(undefined4 **)(param_1 + 4);
    *(uint *)(param_1 + 0x70) = uVar2 | 0x20;
    FUN_00020a34(uVar1,3,"IBSS-RSN-COMPLETED %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9),
                 *(undefined1 *)(param_1 + 10),*(undefined1 *)(param_1 + 0xb),
                 *(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
  }
  return;
}
