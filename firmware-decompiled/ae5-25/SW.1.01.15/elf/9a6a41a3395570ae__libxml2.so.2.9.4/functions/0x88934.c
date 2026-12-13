// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：xmlAutomataNewCountedTrans
// 地址：0x88934
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewCountedTrans(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;

  param_4 = param_4 >> 0x1f;
  if (param_2 == 0) {
    param_4 = 1;
  }
  if (param_1 == 0) {
    param_4 = 1;
  }
  iVar1 = 0;
  if ((param_4 == 0) && (FUN_00083614(), iVar1 = param_3, param_3 == 0)) {
    return *(int *)(param_1 + 0x18);
  }
  return iVar1;
}
