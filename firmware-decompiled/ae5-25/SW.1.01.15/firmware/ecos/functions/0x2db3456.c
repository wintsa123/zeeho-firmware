// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_ram_02db3456
// 地址：0x2db3456
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db3456(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02db240e();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (param_2 == 0) {
    FUN_ram_02d7efb2(*(undefined4 *)(iVar1 + 0x44),0x10);
  }
  else {
    FUN_ram_02d7ef6e();
  }
  return 0;
}
