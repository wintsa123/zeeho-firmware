// 功能：功能未能确认；可见调用方 QMetaObjectBuilder::classInfoName。
// 名称：FUN_4155669e
// 地址：0x4155669e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155669e(int *param_1,int param_2)

{
  FUN_41515922();
  return *param_1 + 0x10 + (param_2 + *(int *)(*param_1 + 8)) * 4;
}
