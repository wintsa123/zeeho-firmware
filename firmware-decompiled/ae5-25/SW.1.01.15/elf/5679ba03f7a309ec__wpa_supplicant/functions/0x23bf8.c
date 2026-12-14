// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00023560、free、FUN_000257a0，操作全局量 LAB_000232f4_1，包含循环遍历，读写参数对象字段。
// 名称：FUN_00023bf8
// 地址：0x23bf8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00023bf8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 extraout_r3;

  FUN_00023560(param_1 + 0x10b0);
  uVar2 = 0x10b8;
  *(undefined1 *)(param_1 + 0x10b8) = 0;
  while ((__ptr = *(int **)(param_1 + 0x10bc), __ptr != (int *)(param_1 + 0x10bc) &&
         (__ptr != (int *)0x0))) {
    iVar1 = *__ptr;
    piVar3 = (int *)__ptr[1];
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    free(__ptr);
    uVar2 = extraout_r3;
  }
  FUN_000257a0(&LAB_000232f4_1,param_1,0,uVar2,param_4);
  *(undefined1 *)(param_1 + 0x10c4) = 0;
  return;
}
