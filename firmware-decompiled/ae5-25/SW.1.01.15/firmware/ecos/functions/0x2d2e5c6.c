// 功能：功能未能确认；调用 FUN_ram_02d1a41a、FUN_ram_02e6ac52。
// 名称：FUN_ram_02d2e5c6
// 地址：0x2d2e5c6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2e5c6(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Get_BufferSize");
    FUN_ram_02e6a5da("ringBuffer mutex lock fail");
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Get_BufferSize");
    FUN_ram_02e6a5da("ringBuffer mutex unlock fail");
  }
  return uVar2;
}
