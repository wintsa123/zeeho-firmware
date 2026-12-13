// 功能：功能未能确认；调用 FUN_ram_02d1a41a、FUN_ram_02e6ac52。
// 名称：FUN_ram_02d2e53e
// 地址：0x2d2e53e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2e53e(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Get_UsedSize");
    FUN_ram_02e6a5da("ringBuffer mutex lock fail");
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  uVar2 = *(uint *)(param_1 + 8);
  if (uVar3 == uVar2) {
    iVar4 = 0;
  }
  else if (uVar3 < uVar2) {
    iVar4 = (iVar4 + uVar3) - uVar2;
  }
  else if (uVar2 < uVar3) {
    iVar4 = uVar3 - uVar2;
  }
  iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Get_UsedSize");
    FUN_ram_02e6a5da("ringBuffer mutex unlock fail");
  }
  return iVar4;
}
