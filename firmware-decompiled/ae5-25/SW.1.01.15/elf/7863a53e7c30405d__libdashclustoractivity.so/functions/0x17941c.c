// 功能：BitStream_append：把源 BitStream 的比特数据拼接到目标尾部，必要时重分配合并缓冲并释放旧缓冲，空源或失败返回 -1。
// 名称：BitStream_append
// 地址：0x17941c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 BitStream_append(size_t *param_1,size_t *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  size_t __n;
  size_t __n_00;
  void *__src;

  if (param_2 != (size_t *)0x0) {
    __n = *param_2;
    if (__n == 0) {
      return 0;
    }
    __n_00 = *param_1;
    if (__n_00 == 0) {
      iVar1 = FUN_001793e0(param_1,__n,param_3,param_4,param_4);
      if (iVar1 == 0) {
        memcpy((void *)param_1[1],(void *)param_2[1],*param_2);
        return 0;
      }
    }
    else {
      __dest = malloc(__n + __n_00);
      if (__dest != (void *)0x0) {
        __src = (void *)param_1[1];
        memcpy(__dest,__src,__n_00);
        memcpy((void *)((int)__dest + __n_00),(void *)param_2[1],__n);
        free(__src);
        *param_1 = *param_1 + *param_2;
        param_1[1] = (size_t)__dest;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
