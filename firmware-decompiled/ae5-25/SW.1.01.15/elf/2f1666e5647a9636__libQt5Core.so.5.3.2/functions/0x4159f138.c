// 功能：功能未能确认；可见调用方 QMetaMethod::name。
// 名称：FUN_4159f138
// 地址：0x4159f138
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159f138(int *param_1,int *param_2)

{
  *param_1 = *(int *)(*param_2 + 4) + *(int *)(*(int *)(*param_2 + 8) + param_2[1] * 4) * 0x10;
  return;
}
