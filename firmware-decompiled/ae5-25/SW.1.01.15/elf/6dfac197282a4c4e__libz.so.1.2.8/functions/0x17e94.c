// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、deflateInit2_、FUN_0001736c，使用字符串 "1.2.8"，并访问全局量 LAB_00017f12，根据条件分支处理。
// 名称：FUN_00017e94
// 地址：0x17e94
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00017e94(int param_1)

{
  void *__ptr;
  void *pvVar1;
  int iVar2;
  size_t __size;

  __size = *(size_t *)(param_1 + 0x20);
  __ptr = malloc(__size);
  *(void **)(param_1 + 0x24) = __ptr;
  if (__ptr != (void *)0x0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
LAB_00017f12:
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x20);
      if (*(int *)(param_1 + 0x2c) == 0) {
        *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x20);
        *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x28);
        return 0;
      }
      return 0;
    }
    pvVar1 = malloc(__size);
    *(void **)(param_1 + 0x28) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      free(__ptr);
    }
    else {
      *(undefined4 *)(param_1 + 0x84) = 0;
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x8c) = 0;
      iVar2 = deflateInit2_(param_1 + 100,*(undefined4 *)(param_1 + 0x48),8,0x1f,8,
                            *(undefined4 *)(param_1 + 0x4c),"1.2.8",0x38);
      if (iVar2 == 0) goto LAB_00017f12;
      free(*(void **)(param_1 + 0x28));
      free(*(void **)(param_1 + 0x24));
    }
  }
  FUN_0001736c(param_1,0xfffffffc,"out of memory");
  return 0xffffffff;
}
