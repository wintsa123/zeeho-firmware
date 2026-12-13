// 功能：功能未能确认；可见调用方 QMetaObjectBuilder::relatedMetaObject。
// 名称：FUN_415a802c
// 地址：0x415a802c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415a802c(int *param_1,int param_2)

{
  FUN_415a7fe2();
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
