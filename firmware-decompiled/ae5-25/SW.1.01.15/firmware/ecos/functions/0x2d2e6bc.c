// 功能：功能未能确认；调用 FUN_ram_02d1a41a、FUN_ram_02e6ac52。
// 名称：FUN_ram_02d2e6bc
// 地址：0x2d2e6bc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2e6bc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 4);
  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Update_WriteSize");
    FUN_ram_02e6a5da("ringBuffer mutex lock fail");
  }
  uVar2 = param_2 + *(int *)(param_1 + 0xc);
  *(uint *)(param_1 + 0xc) = uVar2 % uVar3;
  iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0x10),uVar2 / uVar3);
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Update_WriteSize");
    FUN_ram_02e6a5da("ringBuffer mutex unlock fail");
  }
  return;
}
