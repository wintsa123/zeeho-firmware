// 功能：功能未能确认；可见将 5 写入 param_2 偏移 0x28 处的操作。
// 名称：FUN_ram_02e697d6
// 地址：0x2e697d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e697d6(uint *param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_2 + 0x24);
  if (*(int *)(param_2 + 0x30) != 0) {
    FUN_ram_02e697b8();
  }
  if (param_1[uVar2 + 1] == 0) {
    *param_1 = 1 << (uVar2 & 0x1f) | *param_1;
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + 0x1c;
  }
  FUN_ram_02e69524(param_1 + uVar2 + 1,iVar1);
  FUN_ram_02e695d8(param_2);
  *(undefined4 *)(param_2 + 0x28) = 5;
  return;
}
