// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000caca2、FUN_000ccb84、FUN_0001e012、FUN_000204c8、FUN_00083b80，使用字符串 "Already associated with the selected network …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000cdd78
// 地址：0xcdd78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cdd78(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;

  if (param_2 == 0) {
    bVar1 = false;
  }
  else {
    if (*(int *)(param_1 + 0xf4) == param_2) {
      bVar1 = false;
    }
    else {
      bVar1 = false;
      if (*(int *)(param_1 + 0xf4) != 0) {
        bVar1 = true;
        if (3 < *(uint *)(param_1 + 0x1c0)) {
          *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
        }
        FUN_000caca2(param_1,3);
      }
    }
    FUN_000ccb84(param_1,param_2,1);
  }
  for (piVar5 = (int *)**(int **)(param_1 + 0xcc); piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
    iVar2 = piVar5[0x8e];
    if (iVar2 != 2) {
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 0;
        if (*(int *)(param_2 + 8) != piVar5[2]) {
          iVar4 = 1;
        }
      }
      piVar5[0x8e] = iVar4;
      if ((iVar2 != 0) && (iVar4 == 0)) {
        FUN_000ccb84(param_1,piVar5);
      }
      if (piVar5[0x8e] != iVar2) {
        FUN_0001e012(param_1,piVar5);
      }
    }
  }
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xce0) = 0;
  }
  else {
    if ((*(int *)(param_1 + 0xf4) == param_2) && (3 < *(uint *)(param_1 + 0x1c0))) {
      iVar2 = FUN_000204c8(2,"Already associated with the selected network - do nothing");
      return iVar2;
    }
    *(int *)(param_1 + 0xf4) = param_2;
    FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0);
    iVar2 = 0;
    if (*(int *)(param_2 + 0x230) == 5) {
      iVar2 = param_2;
    }
    *(int *)(param_1 + 0xce0) = iVar2;
    free(*(void **)(param_1 + 0x24c));
    *(undefined4 *)(param_1 + 0x24c) = 0;
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 1;
  free(*(void **)(param_1 + 0xa70));
  *(undefined4 *)(param_1 + 0xa70) = 0;
  *(undefined2 *)(param_1 + 0x38c) = 0;
  if (param_2 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xcc);
    *(undefined4 *)(param_2 + 0x3a0) = 0;
    FUN_000c9018(uVar3,param_2);
  }
  if ((*(int *)(param_1 + 0xce0) == 0) && (iVar2 = FUN_000d216c(param_1), iVar2 == 1)) {
    iVar2 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x224) = 0;
    FUN_000d7ee0(param_1);
    uVar3 = 100000;
    if (!bVar1) {
      uVar3 = 0;
    }
    iVar2 = FUN_000d5814(param_1,0,uVar3);
  }
  if (param_2 == 0) {
    return iVar2;
  }
  return param_1;
}
