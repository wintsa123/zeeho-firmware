// 功能：实现 _IO_adjust_wcolumn：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：_IO_adjust_wcolumn
// 地址：0x41dbb810
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int _IO_adjust_wcolumn(int param_1,int *param_2,int param_3)

{
  int *piVar1;

  piVar1 = param_2 + param_3;
  do {
    if (piVar1 <= param_2) {
      return param_1 + param_3;
    }
    piVar1 = piVar1 + -1;
  } while (*piVar1 != 10);
  return ((int)(param_2 + param_3) - (int)piVar1 >> 2) + -1;
}
