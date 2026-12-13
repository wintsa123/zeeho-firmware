// 功能：功能未能确认；函数体调用了 FUN_414d5462、FUN_41515a28。
// 名称：FUN_41515a78
// 地址：0x41515a78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41515a78(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_414d5462(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_41515a28(param_1);
  }
  return param_1;
}
