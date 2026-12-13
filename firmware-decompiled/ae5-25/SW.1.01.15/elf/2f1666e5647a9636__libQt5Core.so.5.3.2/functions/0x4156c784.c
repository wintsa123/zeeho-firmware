// 功能：功能未能确认；函数体调用了 FUN_4156f6de。
// 名称：FUN_4156c784
// 地址：0x4156c784
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156c784(int *param_1)

{
  int iVar1;

  if ((*(int *)(*param_1 + 0xc) == 0) || (iVar1 = FUN_4156f6de(), iVar1 == 0)) {
    iVar1 = *param_1 + 8;
  }
  return iVar1;
}
