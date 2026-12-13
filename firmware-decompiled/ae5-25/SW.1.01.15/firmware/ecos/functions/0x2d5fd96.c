// 功能：功能未能确认；可见返回表达式 iVar1 >> 0x1f。
// 名称：FUN_ram_02d5fd96
// 地址：0x2d5fd96
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d5fd96(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d5fb28(param_1,0);
  if (iVar1 < 0) {
    iVar1 = FUN_ram_02d5fb28(param_1,1);
    return iVar1 >> 0x1f;
  }
  return 0;
}
