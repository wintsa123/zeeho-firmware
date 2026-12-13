// 功能：功能未能确认；调用 FUN_ram_02e1fd8a。
// 名称：FUN_ram_02e1fe1a
// 地址：0x2e1fe1a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1fe1a(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02e1fd8a();
  *param_2 = iVar1;
  if (iVar1 == -1) {
    return 0x12;
  }
  return 0;
}
