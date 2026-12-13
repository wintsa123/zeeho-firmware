// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlAutomataNewEpsilon
// 地址：0x7469e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewEpsilon(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_00070224();
      if (param_3 == 0) {
        iVar1 = *(int *)(param_1 + 0x18);
      }
      else {
        iVar1 = param_3;
      }
    }
  }
  return iVar1;
}
