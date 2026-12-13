// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x140 处的操作。
// 名称：FUN_ram_02dec9ba
// 地址：0x2dec9ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dec9ba(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_a1;
  undefined4 uVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x6b0) < 0) {
    return 10;
  }
  FUN_ram_02e6c14e(param_1 + 0x6a4,param_1 + *(int *)(param_1 + 0x9d0) * 0x24 + 0x6c0,4);
  iVar4 = *(int *)(param_1 + 0x290);
  *(uint *)(iVar4 + 0xc4) = *(uint *)(iVar4 + 0xc4) | 0x20;
  iVar1 = FUN_ram_02dec296(param_1,extraout_a1,4,0);
  if ((iVar1 != 1) && (iVar1 = FUN_ram_02dec63a(param_1,4,param_1 + 0xa28), iVar1 != 2)) {
    uVar3 = *(undefined4 *)(param_1 + 0x178);
    *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(param_1 + 0xa28);
    iVar1 = *(int *)(param_1 + 0x290);
    *(undefined4 *)(iVar1 + 0xac) = uVar3;
    *(undefined4 *)(iVar1 + 0x148) = *(undefined4 *)(param_1 + 0xa28);
    *(undefined4 *)(iVar1 + 0x140) = 0;
    iVar1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
    uVar2 = *(uint *)(iVar1 + 0x850);
    if (((*(int *)(iVar1 + 0x854) == 0) && (uVar2 < 9)) ||
       (iVar1 = FUN_ram_02dec296(param_1,iVar1,uVar2 - 8,
                                 *(int *)(iVar1 + 0x854) + -1 + (uint)(uVar2 - 8 < uVar2)),
       iVar1 != 1)) {
      *(undefined4 *)(*(int *)(param_1 + 0x290) + 0xb0) = 4;
      param_1 = param_1 + *(int *)(param_1 + 0x980) * 0x20;
      *(undefined4 *)(param_1 + 0x850) = 0;
      *(undefined4 *)(param_1 + 0x854) = 0;
      return 1;
    }
  }
  return 2;
}
