// 功能：功能未能确认；调用 FUN_ram_02e21afa。
// 名称：FUN_ram_02e21c28
// 地址：0x2e21c28
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e21c28(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02e21afa(param_1,param_2,0x55555556,&DAT_ram_02eaca14);
  if (iVar1 == 0) {
    FUN_ram_02e21afa(param_1,param_2,0x55555556,&DAT_ram_02eaca18);
  }
  return;
}
