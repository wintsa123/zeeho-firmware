// 功能：功能未能确认；函数体调用了 FUN_414e7f56。
// 名称：FUN_414e7fde
// 地址：0x414e7fde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414e7fde(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_414e7f56();
  param_1[1] = 0;
  iVar2 = *param_1;
  iVar1 = *(int *)(iVar2 + 0xc);
  param_1[2] = iVar2 + iVar1;
  param_1[3] = iVar2 + *(int *)(iVar2 + 4) * 0xc + iVar1;
  return param_1;
}
