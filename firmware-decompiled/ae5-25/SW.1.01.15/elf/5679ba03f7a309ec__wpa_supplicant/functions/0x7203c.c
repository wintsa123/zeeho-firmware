// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00071a34、FUN_000257a0、FUN_000caca2、FUN_00042fc2、FUN_00083b80，操作全局量 LAB_000720f4_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007203c
// 地址：0x7203c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007203c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  piVar2 = (int *)0x0;
  *(undefined4 *)(param_1 + 0xcf0) = 0;
  *(undefined4 *)(param_1 + 0xcf4) = 0;
  iVar4 = *(int *)(param_1 + 0xf4);
  FUN_00071a34();
  FUN_000257a0(&LAB_000720f4_1,param_1,0);
  FUN_000257a0(0x7213d,param_1,0);
  piVar1 = (int *)**(int **)(param_1 + 0xcc);
  while (piVar1 != (int *)0x0) {
    if (piVar1[0x24] << 0x16 < 0) {
      if ((int *)*(int *)(param_1 + 0xf4) == piVar1) {
        *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
        FUN_000caca2(param_1,3);
      }
      iVar3 = piVar1[2];
      piVar2 = piVar1;
    }
    else {
      iVar3 = -1;
    }
    piVar1 = (int *)*piVar1;
    if (-1 < iVar3) {
      if (piVar2 == (int *)iVar4) {
        FUN_00042fc2(*(undefined4 *)(param_1 + 0x1b0),0);
        FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0);
      }
      FUN_0001e05c(param_1,piVar2);
      FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),iVar3);
    }
  }
  free(*(void **)(param_1 + 0xce4));
  *(undefined4 *)(param_1 + 0xce4) = 0;
  *(undefined4 *)(param_1 + 0xce8) = 0;
  *(undefined4 *)(param_1 + 0xcec) = 0;
  return;
}
