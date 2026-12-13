// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x50 处的操作。
// 名称：FUN_ram_02e68f7e
// 地址：0x2e68f7e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e68f7e(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  FUN_ram_02e687b2();
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    uVar2 = *(uint *)(param_1 + 0x4c) & 0xfffffffb;
    *(uint *)(param_1 + 0x4c) = uVar2;
    if (uVar2 == 0) {
      FUN_ram_02e697d6(unaff_gp + 0x37f8,param_1);
    }
  }
  else if (iVar1 != 0) {
    *(int *)(param_1 + 0x50) = iVar1 + -1;
  }
  FUN_ram_02e687c4();
  return;
}
