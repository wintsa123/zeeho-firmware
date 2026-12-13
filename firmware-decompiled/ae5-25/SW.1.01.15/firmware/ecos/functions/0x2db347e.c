// 功能：功能未能确认；调用 FUN_ram_02db240e、FUN_ram_02d89858。
// 名称：FUN_ram_02db347e
// 地址：0x2db347e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db347e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_ram_02d89858(param_2);
  return 0;
}
