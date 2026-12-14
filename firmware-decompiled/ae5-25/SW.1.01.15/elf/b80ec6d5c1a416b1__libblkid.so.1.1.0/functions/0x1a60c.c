// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a60c
// 地址：0x1a60c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a60c(int param_1,void *param_2,size_t param_3)

{
  void *__dest;

  __dest = calloc(1,param_3 + 1);
  *(void **)(param_1 + 4) = __dest;
  if (__dest == (void *)0x0) {
    return 0xfffffff4;
  }
  memcpy(__dest,param_2,param_3);
  *(size_t *)(param_1 + 8) = param_3;
  return 0;
}
