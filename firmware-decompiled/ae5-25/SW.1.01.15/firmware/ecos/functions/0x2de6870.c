// 功能：功能未能确认；调用 FUN_ram_02d8ae48、FUN_ram_02de6864。
// 名称：FUN_ram_02de6870
// 地址：0x2de6870
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02de6870(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d8ae48();
  if (iVar1 != 0) {
    FUN_ram_02de6864(param_1);
  }
  return iVar1;
}
