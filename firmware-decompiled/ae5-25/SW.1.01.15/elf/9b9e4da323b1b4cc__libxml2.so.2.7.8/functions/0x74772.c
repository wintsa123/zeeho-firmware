// 功能：实现 xmlAutomataNewCounterTrans：初始化、分配或创建对象并建立所需关联；调用 FUN_0007028a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewCounterTrans
// 地址：0x74772
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewCounterTrans(int param_1,int param_2,int param_3,int param_4)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    if (-1 < param_4) {
      FUN_0007028a();
      if (param_3 == 0) {
        return *(int *)(param_1 + 0x18);
      }
      return param_3;
    }
  }
  return 0;
}
