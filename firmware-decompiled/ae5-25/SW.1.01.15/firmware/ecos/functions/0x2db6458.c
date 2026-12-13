// 功能：功能未能确认；调用 FUN_ram_02db240e。
// 名称：FUN_ram_02db6458
// 地址：0x2db6458
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db6458(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(iVar1 + 0xb4);
  return 0;
}
