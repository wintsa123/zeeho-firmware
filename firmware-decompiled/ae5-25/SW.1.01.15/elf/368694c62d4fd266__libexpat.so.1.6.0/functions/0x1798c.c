// 功能：功能未能确认。
// 名称：XML_SetUserData
// 地址：0x1798c
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void XML_SetUserData(int *param_1,int param_2)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = param_2;
  if (param_1[1] == iVar1) {
    param_1[1] = param_2;
  }
  return;
}
