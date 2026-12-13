// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2d2b0 处的操作。
// 名称：FUN_ram_02d96238
// 地址：0x2d96238
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d96238(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = (uint)(param_2 * 100) / param_3;
  *(char *)(*(int *)(param_1 + 0x2d400) + 0x1a7) = (char)(uVar1 / 100);
  *(bool *)(*(int *)(param_1 + 0x2d400) + 0x1a8) = uVar1 % 100 != 0;
  iVar2 = *(int *)(param_1 + 0x2d400);
  *(char *)(iVar2 + 0x1a7) = *(char *)(iVar2 + 0x1a7) + *(char *)(iVar2 + 0x1a8);
  iVar2 = *(int *)(param_1 + 0x2d400);
  uVar1 = (uint)*(byte *)(iVar2 + 0x1a7) | (uint)*(byte *)(iVar2 + 0x1a8) << 0x1f;
  if (((*(uint *)(param_1 + 0x2d2ac) != uVar1) || (*(int *)(param_1 + 0x2d2b0) != param_2)) ||
     (*(uint *)(param_1 + 0x2d2b4) != param_3)) {
    *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0x80;
  }
  *(uint *)(param_1 + 0x2d2ac) = uVar1;
  *(int *)(param_1 + 0x2d2b0) = param_2;
  *(uint *)(param_1 + 0x2d2b4) = param_3;
  return 1;
}
