// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、FUN_0007c370，根据条件分支处理，返回处理结果。
// 名称：FUN_0007c398
// 地址：0x7c398
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_0007c398(int param_1,int param_2)

{
  void *__ptr;
  void *pvVar1;

  if (param_2 == 0 || param_1 == 0) {
    return (void *)0x0;
  }
  __ptr = malloc(0x18);
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  pvVar1 = malloc(param_2 * param_1);
  *(void **)((int)__ptr + 0x14) = pvVar1;
  if (pvVar1 == (void *)0x0) {
    free(__ptr);
    return (void *)0x0;
  }
  *(int *)((int)__ptr + 8) = param_1;
  *(int *)((int)__ptr + 0xc) = param_2;
  FUN_0007c370(__ptr);
  return __ptr;
}
