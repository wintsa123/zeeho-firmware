// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011e08
// 地址：0x11e08
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_00011e08(int *param_1)

{
  void *__ptr;
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    __ptr = (void *)*param_1;
    if (__ptr == (void *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      piVar2 = param_1;
      do {
        free(__ptr);
        piVar2 = piVar2 + 1;
        __ptr = (void *)*piVar2;
        iVar1 = iVar1 + 1;
      } while (__ptr != (void *)0x0);
    }
    free(param_1);
  }
  return iVar1;
}
