// 功能：功能未能确认；可见调用方 QJsonDocument::fromJson。
// 名称：FUN_4159257c
// 地址：0x4159257c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4159257c(int *param_1,int param_2,int param_3)

{
  *param_1 = param_2;
  param_1[1] = param_2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = param_2 + param_3;
  return;
}
