// 功能：功能未能确认；可见调用方 QAbstractItemModel::roleNames。
// 名称：FUN_4157fdba
// 地址：0x4157fdba
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4157fdba(int *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_1 = iVar1;
  FUN_414d5462(iVar1 + 8);
  if (-1 < (int)((uint)*(byte *)(*param_1 + 0x20) << 0x1f)) {
    FUN_4157fdac(param_1);
  }
  return param_1;
}
