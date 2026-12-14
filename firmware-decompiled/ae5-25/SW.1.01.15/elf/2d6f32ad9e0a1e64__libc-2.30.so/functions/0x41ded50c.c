// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41ded50c
// 地址：0x41ded50c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41ded50c(int *param_1,int param_2)

{
  void *__dest;
  int iVar1;

  iVar1 = *(int *)(param_2 + 4);
  param_1[1] = iVar1;
  if (iVar1 < 1) {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return 0;
  }
  *param_1 = iVar1;
  __dest = malloc(iVar1 << 2);
  param_1[2] = (int)__dest;
  if (__dest == (void *)0x0) {
    param_1[1] = 0;
    *param_1 = 0;
    return 0xc;
  }
  memcpy(__dest,*(void **)(param_2 + 8),iVar1 << 2);
  return 0;
}
