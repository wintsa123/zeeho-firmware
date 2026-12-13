// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_ram_02e44e6c
// 地址：0x2e44e6c
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e44e6c(undefined4 param_1,undefined1 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02e36660(1);
  if (iVar1 == 1) {
    iVar1 = FUN_ram_02e3fa98(param_1,param_2);
    return iVar1 != 0;
  }
  return (bool)9;
}
