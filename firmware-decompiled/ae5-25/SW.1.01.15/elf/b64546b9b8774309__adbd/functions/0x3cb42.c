// 功能：功能未能确认；可见返回表达式 iVar2 >> 3。
// 名称：FUN_0003cb42
// 地址：0x3cb42
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0003cb42(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0002dd30(*(undefined4 *)(param_1 + 0x10));
  iVar2 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    iVar2 = iVar1 + 7;
  }
  return iVar2 >> 3;
}
