// 功能：实现 wmemchr：处理相关业务逻辑；操作全局量 LAB_41dd04e6、LAB_41dd04e2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：wmemchr
// 地址：0x41dd04a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * wmemchr(int *param_1,int param_2,uint param_3)

{
  while (3 < param_3) {
    param_3 = param_3 - 4;
    if (*param_1 == param_2) {
      return param_1;
    }
    if (param_1[1] == param_2) goto LAB_41dd04e6;
    if (param_1[2] == param_2) goto LAB_41dd04e2;
    if (param_1[3] == param_2) {
      return param_1 + 3;
    }
    param_1 = param_1 + 4;
  }
  if (param_3 != 0) {
    if (*param_1 == param_2) {
      return param_1;
    }
    if (param_3 != 1) {
      if (param_1[1] == param_2) {
LAB_41dd04e6:
        return param_1 + 1;
      }
      if ((param_3 != 2) && (param_1[2] == param_2)) {
LAB_41dd04e2:
        return param_1 + 2;
      }
    }
  }
  return (int *)0x0;
}
