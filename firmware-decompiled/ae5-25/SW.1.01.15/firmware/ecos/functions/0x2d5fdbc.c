// 功能：功能未能确认；可见返回表达式 iVar1 >> 0x1f。
// 名称：FUN_ram_02d5fdbc
// 地址：0x2d5fdbc
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d5fdbc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_ram_02d5fc28();
  if (iVar1 < 0) {
    iVar1 = FUN_ram_02d5fc28(param_1,param_2,param_3,1);
    return iVar1 >> 0x1f;
  }
  return 0;
}
