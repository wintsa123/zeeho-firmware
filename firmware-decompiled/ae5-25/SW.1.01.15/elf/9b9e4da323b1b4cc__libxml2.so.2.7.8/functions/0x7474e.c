// 功能：实现 xmlAutomataNewCountedTrans：初始化、分配或创建对象并建立所需关联；调用 FUN_00070256，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewCountedTrans
// 地址：0x7474e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlAutomataNewCountedTrans(int param_1,int param_2,int param_3,int param_4)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    if (-1 < param_4) {
      FUN_00070256();
      if (param_3 == 0) {
        return *(int *)(param_1 + 0x18);
      }
      return param_3;
    }
  }
  return 0;
}
