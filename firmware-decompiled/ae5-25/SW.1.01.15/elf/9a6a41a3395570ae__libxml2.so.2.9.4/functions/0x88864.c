// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：xmlAutomataNewEpsilon
// 地址：0x88864
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewEpsilon(int param_1,int param_2,int param_3)

{
  if (param_2 == 0 || param_1 == 0) {
    param_3 = 0;
  }
  else {
    FUN_000835dc();
    if (param_3 == 0) {
      return *(int *)(param_1 + 0x18);
    }
  }
  return param_3;
}
