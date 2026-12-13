// 功能：功能未能确认；可见调用方 qt_call_post_routines。
// 名称：FUN_4159c1ec
// 地址：0x4159c1ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4159c1ec(int *param_1,int *param_2)

{
  FUN_4159bd66(param_2);
  *param_1 = *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4;
  return param_1;
}
