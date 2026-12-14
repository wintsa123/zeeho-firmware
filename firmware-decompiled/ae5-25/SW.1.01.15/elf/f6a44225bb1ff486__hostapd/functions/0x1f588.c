// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、s、FUN_0007f6c0、FUN_0007f394、free，使用字符串 "%s(%p)"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001f588
// 地址：0x1f588
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f588(int param_1)

{
  int *__ptr;
  int iVar1;
  int *piVar2;

  FUN_000337a0(2,"%s(%p)","hostapd_cleanup_iface_partial",param_1);
  FUN_0007f6c0(param_1);
  FUN_0007f394(*(undefined4 *)(param_1 + 0x45c),*(undefined4 *)(param_1 + 0x460));
  *(undefined4 *)(param_1 + 0x45c) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
  free(*(void **)(param_1 + 0x46c));
  *(undefined4 *)(param_1 + 0x46c) = 0;
  free(*(void **)(param_1 + 0x470));
  *(undefined4 *)(param_1 + 0x470) = 0;
  FUN_0007980c(param_1);
  if (*(int *)(param_1 + 0x4f4) != 0) {
    while ((__ptr = *(int **)(param_1 + 0x4ec), __ptr != (int *)(param_1 + 0x4ec) &&
           (__ptr != (int *)0x0))) {
      iVar1 = *__ptr;
      piVar2 = (int *)__ptr[1];
      *(int **)(iVar1 + 4) = piVar2;
      *piVar2 = iVar1;
      iVar1 = *(int *)(param_1 + 0x4f4);
      *__ptr = 0;
      __ptr[1] = 0;
      *(int *)(param_1 + 0x4f4) = iVar1 + -1;
      free(__ptr);
    }
  }
  return;
}
