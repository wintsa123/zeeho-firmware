// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f7a、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000671b4
// 地址：0x671b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000671b4(undefined4 param_1,int param_2)

{
  void *__dest;
  void *__src;
  size_t __n;

  __src = *(void **)(param_2 + 8);
  if (__src == (void *)0x0) {
    return;
  }
  __n = *(size_t *)(param_2 + 4);
  __dest = (void *)FUN_00020f7a(param_1,__n);
  memcpy(__dest,__src,__n);
  return;
}
