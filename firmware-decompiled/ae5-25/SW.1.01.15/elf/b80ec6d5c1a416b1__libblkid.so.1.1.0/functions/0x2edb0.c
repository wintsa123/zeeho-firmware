// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002eacc、malloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002edb0
// 地址：0x2edb0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002edb0(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  void *__ptr;
  int *piVar3;
  int *piVar4;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_0002eacc(*param_1);
  if (uVar1 < 0xfffffffe) {
    piVar2 = malloc((uVar1 + 2) * 4);
    if (piVar2 != (int *)0x0) {
      __ptr = (void *)*param_1;
      if (uVar1 != 0) {
        piVar3 = (int *)((int)__ptr + -4);
        piVar4 = piVar2;
        do {
          piVar3 = piVar3 + 1;
          piVar4 = piVar4 + 1;
          *piVar4 = *piVar3;
        } while (piVar4 != piVar2 + uVar1);
      }
      *piVar2 = param_2;
      piVar2[uVar1 + 1] = 0;
      free(__ptr);
      *param_1 = piVar2;
      return 0;
    }
  }
  return 0xfffffff4;
}
