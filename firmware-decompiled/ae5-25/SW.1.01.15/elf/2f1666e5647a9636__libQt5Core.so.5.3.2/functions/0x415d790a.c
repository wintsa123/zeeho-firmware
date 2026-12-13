// 功能：功能未能确认；可见调用方 QXmlStreamAttribute::QXmlStreamAttribute。
// 名称：FUN_415d790a
// 地址：0x415d790a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d790a(int *param_1,int *param_2)

{
  int iVar1;

  *param_1 = (int)param_2;
  param_1[1] = 0;
  iVar1 = 0;
  if (param_2 != (int *)0x0) {
    iVar1 = *(int *)(*param_2 + 4);
  }
  param_1[2] = iVar1;
  return;
}
