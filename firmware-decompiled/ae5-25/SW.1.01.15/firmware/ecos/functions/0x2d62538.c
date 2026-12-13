// 功能：功能未能确认；可见返回表达式 iVar1 >> 0x1f。
// 名称：FUN_ram_02d62538
// 地址：0x2d62538
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d62538(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02d6232a(param_1,param_2,0);
  if (iVar1 < 0) {
    iVar1 = FUN_ram_02d6232a(param_1,param_2,1);
    return iVar1 >> 0x1f;
  }
  return 0;
}
