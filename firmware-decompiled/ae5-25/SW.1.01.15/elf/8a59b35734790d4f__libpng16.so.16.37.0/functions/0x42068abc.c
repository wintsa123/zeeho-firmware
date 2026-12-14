// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_42068abc
// 地址：0x42068abc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42068abc(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    do {
      piVar2 = (int *)*piVar1;
      png_free(param_1,piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return;
}
