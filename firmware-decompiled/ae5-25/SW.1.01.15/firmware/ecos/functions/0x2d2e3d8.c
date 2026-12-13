// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_ram_02d2e3d8
// 地址：0x2d2e3d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2e3d8(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Set_BarrierPtr");
    FUN_ram_02e6a5da("ringBuffer mutex lock fail");
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:","","AUDE_RB_Set_BarrierPtr");
    FUN_ram_02e6a5da("ringBuffer mutex unlock fail");
  }
  return;
}
