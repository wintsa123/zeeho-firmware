// 功能：功能未能确认；调用 FUN_ram_02d7cbbe、FUN_ram_02d7caf6。
// 名称：FUN_ram_02dc55f8
// 地址：0x2dc55f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc55f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0x44);
  iVar1 = FUN_ram_02d7cbbe(uVar2,5000);
  if (iVar1 == 0) {
    FUN_ram_02d7caf6(uVar2,&DAT_ram_02e9b2b0,0,0x10003);
    FUN_ram_02d7cc1c(uVar2,0);
  }
  return;
}
