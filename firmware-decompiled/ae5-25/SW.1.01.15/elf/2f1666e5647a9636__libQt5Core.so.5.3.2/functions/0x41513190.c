// 功能：功能未能确认；可见调用方 QtPrivate::QStringList_removeDuplicates。
// 名称：FUN_41513190
// 地址：0x41513190
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41513190(int *param_1,int *param_2)

{
  FUN_414f58b6(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4;
  return param_1;
}
