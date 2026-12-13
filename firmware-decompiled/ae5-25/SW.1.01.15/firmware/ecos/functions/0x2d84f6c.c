// 功能：功能未能确认；可见返回表达式 iVar1 << 10。
// 名称：FUN_ram_02d84f6c
// 地址：0x2d84f6c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d84f6c(int param_1)

{
  int iVar1;

  iVar1 = (int)*(short *)(param_1 + 0x40) - (int)*(short *)(param_1 + 0x3e);
  if (iVar1 < 1) {
    iVar1 = iVar1 + *(int *)(param_1 + 0x34);
  }
  return iVar1 << 10;
}
