// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0003d9bc
// 地址：0x3d9bc
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003d9bc(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = *(int **)(param_1 + 0x44);
  piVar4 = *(int **)(param_2 + 0x28);
  if ((piVar5 == (int *)0x0) || (piVar4 == (int *)0x0)) {
    FUN_0003cd9c(0,"SetAnonData: question %##s(%p), rr %##s(%p), NULL",param_1 + 0x170,piVar5,
                 *(undefined4 *)(param_2 + 0x1c),piVar4,param_3);
  }
  else {
    if (param_3 == 0) {
      if (*piVar4 == 0) {
        pvVar1 = malloc(piVar5[1]);
        *piVar4 = (int)pvVar1;
        if (**(int **)(param_2 + 0x28) == 0) {
          return;
        }
      }
      memcpy((void *)**(undefined4 **)(param_2 + 0x28),(void *)**(undefined4 **)(param_1 + 0x44),
             (*(undefined4 **)(param_1 + 0x44))[1]);
      iVar3 = *(int *)(param_2 + 0x28);
      iVar2 = *(int *)(param_1 + 0x44);
    }
    else {
      if (*piVar5 == 0) {
        pvVar1 = malloc(piVar4[1]);
        *piVar5 = (int)pvVar1;
        if (**(int **)(param_1 + 0x44) == 0) {
          return;
        }
      }
      memcpy((void *)**(undefined4 **)(param_1 + 0x44),(void *)**(undefined4 **)(param_2 + 0x28),
             (*(undefined4 **)(param_2 + 0x28))[1]);
      iVar3 = *(int *)(param_1 + 0x44);
      iVar2 = *(int *)(param_2 + 0x28);
    }
    *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar2 + 4);
  }
  return;
}
