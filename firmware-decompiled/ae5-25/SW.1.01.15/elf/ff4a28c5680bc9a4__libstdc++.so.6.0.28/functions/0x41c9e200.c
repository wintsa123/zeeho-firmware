// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41c9e200
// 地址：0x41c9e200
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int FUN_41c9e200(int *param_1,int param_2)

{
  if (param_1 != (int *)0x0) {
    while (*param_1 == 0x2f) {
      if (param_2 < 1) {
        if (param_2 == 0) {
          return param_1[2];
        }
        return 0;
      }
      param_1 = (int *)param_1[3];
      param_2 = param_2 + -1;
      if (param_1 == (int *)0x0) {
        return 0;
      }
    }
  }
  return 0;
}
