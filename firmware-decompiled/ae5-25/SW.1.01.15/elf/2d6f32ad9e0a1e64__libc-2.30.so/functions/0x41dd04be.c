// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_41dd04be
// 地址：0x41dd04be
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int * FUN_41dd04be(int *param_1,int param_2,uint param_3)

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
