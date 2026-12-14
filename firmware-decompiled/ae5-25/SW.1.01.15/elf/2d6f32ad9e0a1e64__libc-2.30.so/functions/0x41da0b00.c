// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、malloc，操作全局量 DAT_41e619d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da0b00
// 地址：0x41da0b00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41da0b00(int param_1,int param_2)

{
  int *piVar1;
  int *__ptr;
  int *piVar2;
  int *piVar3;

  piVar1 = DAT_41e619d0;
  if (DAT_41e619d0 != (int *)0x0) {
    piVar2 = DAT_41e619d0;
    piVar3 = (int *)0x0;
    do {
      __ptr = piVar2;
      if (*__ptr == param_1) {
        if (param_2 != 0) {
          __ptr[1] = param_2;
          return 0;
        }
        if (piVar3 == (int *)0x0) {
          DAT_41e619d0 = (int *)__ptr[2];
        }
        else {
          piVar3[2] = __ptr[2];
        }
        free(__ptr);
        return 0;
      }
      piVar2 = (int *)__ptr[2];
      piVar3 = __ptr;
    } while ((int *)__ptr[2] != (int *)0x0);
  }
  if ((param_2 == 0) || (piVar2 = malloc(0xc), piVar2 == (int *)0x0)) {
    return 0xffffffff;
  }
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = (int)piVar1;
  DAT_41e619d0 = piVar2;
  return 0;
}
