// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_000158e4、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001592c
// 地址：0x1592c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001592c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  pthread_mutex_t *__mutex;
  byte *__ptr;

  __mutex = (pthread_mutex_t *)(param_1 + 0x5c);
  pthread_mutex_lock(__mutex);
  piVar1 = *(int **)(param_1 + 0x54);
  piVar2 = (int *)(*(int **)(param_1 + 0x54))[1];
  while ((int *)(param_1 + 0x50) != piVar1) {
    __ptr = (byte *)(piVar1 + -5);
    if (-1 < (int)((uint)*__ptr << 0x19)) {
      pthread_mutex_unlock(__mutex);
      iVar3 = FUN_000158e4(param_1,param_2,param_3,__ptr);
      pthread_mutex_lock(__mutex);
      if (iVar3 != 0) {
        piVar4 = (int *)piVar1[1];
        iVar3 = *piVar1;
        *piVar4 = iVar3;
        *(int **)(iVar3 + 4) = piVar4;
        free(__ptr);
      }
    }
    piVar1 = piVar2;
    piVar2 = (int *)piVar2[1];
  }
  pthread_mutex_unlock(__mutex);
  return;
}
