// 功能：功能未能确认；函数体调用了 FUN_00035e44、FUN_00035e88。
// 名称：FUN_0007f8c0
// 地址：0x7f8c0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007f8c0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint local_18;
  undefined4 local_14;
  undefined4 uStack_10;

  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar1 + 0x1c) != 0) {
    iVar2 = *(int *)(param_1 + 0x45c);
    local_18 = param_1;
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_00035e44(*(int *)(iVar1 + 0x1c),*(undefined1 *)(iVar1 + 0x20),*(undefined1 *)(iVar1 + 0x19),
                 &local_18);
    if ((*(char *)(iVar2 + 0x194) == '\0') ||
       (iVar1 = FUN_00035e88(*(undefined4 *)(iVar2 + 0x194),*(undefined4 *)(iVar2 + 0x198),local_18,
                             local_14), iVar1 == 0)) {
      FUN_000337a0(4,"Requested EDMG configuration is not valid");
      FUN_000337a0(3,"EDMG capab: channels 0x%x, bw_config %d",*(undefined1 *)(iVar2 + 0x194),
                   *(undefined4 *)(iVar2 + 0x198));
      FUN_000337a0(3,"Requested EDMG configuration: channels 0x%x, bw_config %d",local_18 & 0xff,
                   local_14);
      return 0xffffffff;
    }
  }
  return 0;
}
