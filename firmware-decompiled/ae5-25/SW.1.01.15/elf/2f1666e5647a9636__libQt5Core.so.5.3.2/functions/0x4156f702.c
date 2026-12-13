// 功能：功能未能确认；函数体调用了 FUN_4156f6de。
// 名称：FUN_4156f702
// 地址：0x4156f702
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156f702(int param_1,QString *param_2)

{
  int iVar1;
  int iVar2;

  if (((*(int *)(param_1 + 0xc) == 0) || (iVar2 = FUN_4156f6de(), iVar2 == 0)) ||
     (iVar1 = operator<(param_2,(QString *)(iVar2 + 0xc)), iVar1 != 0)) {
    iVar2 = 0;
  }
  return iVar2;
}
