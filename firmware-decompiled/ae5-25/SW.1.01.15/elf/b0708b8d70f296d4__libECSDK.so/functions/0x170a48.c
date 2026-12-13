// 功能：调整大小 ABuffer。
// 名称：resize_ABuffer
// 地址：0x170a48
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 resize_ABuffer(int param_1,size_t param_2)

{
  void *__s;

  __s = realloc(*(void **)(param_1 + 0xc),param_2);
  if (__s == (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    return 0;
  }
  *(void **)(param_1 + 0xc) = __s;
  memset(__s,0,param_2);
  *(size_t *)(param_1 + 4) = param_2;
  *(size_t *)(param_1 + 8) = param_2;
  return *(undefined4 *)(param_1 + 0xc);
}
