// 功能：功能未能确认；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c。
// 名称：FUN_ram_02e097ca
// 地址：0x2e097ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e097ca(int param_1)

{
  int iVar1;

  *(int *)(param_1 + 0x2a0) = *(int *)(param_1 + 0x2a0) + 0x1c00;
  while (*(uint *)(param_1 + 0x2a0) < *(uint *)(param_1 + 0x28c)) {
    *(uint *)(param_1 + 0x2a0) = *(uint *)(param_1 + 0x2a0) + 0x1c00;
  }
  iVar1 = FUN_ram_02d1b476();
  if (iVar1 == 0) {
    return 0xfffffffc;
  }
  FUN_ram_02d10b6c(iVar1,0,*(undefined4 *)(param_1 + 0x2a0));
  if (*(int *)(param_1 + 0x29c) != 0) {
    if (*(int *)(param_1 + 0x294) != 0) {
      FUN_ram_02d10ba6(iVar1);
    }
    FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x29c));
  }
  *(int *)(param_1 + 0x29c) = iVar1;
  return 0;
}
