// 功能：功能未能确认；函数体调用了 FUN_00020d64。
// 名称：FUN_0009cb64
// 地址：0x9cb64
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009cb64(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;

  uVar1 = **(undefined4 **)(param_1 + 0x28);
  if (*(uint **)(param_1 + 0x464) == (uint *)0x0) {
    pcVar3 = "Hardware does not support configured mode";
  }
  else {
    uVar2 = **(uint **)(param_1 + 0x464);
    if (uVar2 < 4) {
      pcVar3 = (&PTR_s_IEEE_802_11b_00136870)[uVar2];
    }
    else {
      pcVar3 = "UNKNOWN";
    }
    FUN_00020d64(uVar1,0,1,4,
                 "Configured channel (%d) or frequency (%d) (secondary_channel=%d) not found from the channel list of the current mode (%d) %s"
                 ,*(undefined1 *)(*(int *)(param_1 + 0xc) + 0x19),*(undefined4 *)(param_1 + 0x474),
                 *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x124),uVar2,pcVar3);
    pcVar3 = "Hardware does not support configured channel";
    uVar1 = **(undefined4 **)(param_1 + 0x28);
  }
  FUN_00020d64(uVar1,0,1,4,pcVar3);
  return;
}
