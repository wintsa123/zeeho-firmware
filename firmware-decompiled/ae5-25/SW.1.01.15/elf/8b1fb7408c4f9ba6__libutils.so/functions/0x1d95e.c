// 功能：实现 strnlen32：处理相关业务逻辑；包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：strnlen32
// 地址：0x1d95e
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int strnlen32(int *param_1,int param_2)

{
  int *piVar1;

  piVar1 = param_1;
  while ((param_2 != 0 && (*piVar1 != 0))) {
    param_2 = param_2 + -1;
    piVar1 = piVar1 + 1;
  }
  return (int)piVar1 - (int)param_1 >> 2;
}
