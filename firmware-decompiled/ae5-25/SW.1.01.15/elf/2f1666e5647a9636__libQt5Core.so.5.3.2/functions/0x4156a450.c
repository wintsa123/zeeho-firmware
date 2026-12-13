// 功能：功能未能确认；可见调用方 QUrlQuery::removeQueryItem。
// 名称：FUN_4156a450
// 地址：0x4156a450
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4156a450(int *param_1,int *param_2)

{
  FUN_4156a440(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
