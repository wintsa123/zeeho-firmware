// 功能：实现 xmlAutomataNewEpsilon：初始化、分配或创建对象并建立所需关联；调用 FUN_000835dc，根据条件分支处理，读写参数对象字段，返回处理结果。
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
