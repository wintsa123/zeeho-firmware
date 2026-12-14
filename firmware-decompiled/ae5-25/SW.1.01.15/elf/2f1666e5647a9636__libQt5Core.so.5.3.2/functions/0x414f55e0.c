// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f55b6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_414f55e0
// 地址：0x414f55e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_414f55e0(int *param_1,int param_2)

{
  *param_1 = param_2;
  if (param_2 != 0) {
    FUN_414f55b6(param_2);
  }
  return param_1;
}
