// 功能：实现 xmlAutomataNewCounterTrans：初始化、分配或创建对象并建立所需关联；调用 FUN_00083650，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewCounterTrans
// 地址：0x8895c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewCounterTrans(int param_1,int param_2,int param_3,uint param_4)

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
  if ((param_4 == 0) && (FUN_00083650(), iVar1 = param_3, param_3 == 0)) {
    return *(int *)(param_1 + 0x18);
  }
  return iVar1;
}
