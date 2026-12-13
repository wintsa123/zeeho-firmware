// 功能：功能未能确认；函数体调用了 FUN_0004b872。
// 名称：FUN_0004b952
// 地址：0x4b952
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004b952(int param_1)

{
  int iVar1;

  iVar1 = FUN_0004b872(param_1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if ((iVar1 == 5) && ((*(uint *)(param_1 + 0x34) & 4) == 0)) {
    iVar1 = 0;
  }
  return iVar1;
}
