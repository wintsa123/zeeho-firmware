// 功能：功能未能确认；调用 FUN_ram_02d6c3de、FUN_ram_02db5cd6。
// 名称：FUN_ram_02d6dc5e
// 地址：0x2d6dc5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d6dc5e(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x254c);
  if (iVar1 == 0) {
    return 0xfffffffd;
  }
  if (*(byte *)(iVar1 + 0x49) == param_1) {
    uVar2 = 1;
  }
  else {
    *(char *)(iVar1 + 0x49) = (char)param_1;
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x80) + 8);
    FUN_ram_02d6c3de(uVar2);
    iVar1 = FUN_ram_02db5cd6(*(undefined4 *)(iVar1 + 0x24),uVar2);
    uVar2 = 0;
    if (iVar1 != 0) {
      if (iVar1 == 0xd) {
        return 7;
      }
      return 0xfffffff7;
    }
  }
  return uVar2;
}
