// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、atoi、FUN_000204c8、FUN_000caed2、FUN_000d58fc，使用字符串 "all"，并访问全局量 LAB_0014344e，根据条件分支处理。
// 名称：FUN_000b6d6c
// 地址：0xb6d6c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b6d6c(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = strcmp(param_2,"all");
  if (iVar1 != 0) {
    iVar1 = atoi(param_2);
    FUN_000204c8(2,&LAB_0014344e,iVar1);
    iVar2 = FUN_000caed2(param_1,iVar1);
    if (iVar2 == -1) {
      FUN_000204c8(2,&LAB_0014346e_1,iVar1);
      uVar4 = 0xffffffff;
    }
    else if (iVar2 == -2) {
      uVar4 = 0xffffffff;
      FUN_000204c8(2,&LAB_00143498,iVar1);
    }
    else {
      uVar4 = 0;
    }
    return uVar4;
  }
  FUN_000204c8(2,&LAB_0014342e_1);
  if (*(int *)(param_1 + 0x1cc) != 0) {
    FUN_000d58fc();
  }
  FUN_00083d90(*(undefined4 *)(param_1 + 0x1b8));
  if (*(int *)(param_1 + 0xf4) != 0) {
    *(undefined4 *)(param_1 + 0x9b4) = 0;
    FUN_00042fc2(*(undefined4 *)(param_1 + 0x1b0),0);
    FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0,0);
    if (3 < *(uint *)(param_1 + 0x1c0)) {
      *(byte *)(param_1 + 0xd82) = *(byte *)(param_1 + 0xd82) | 0x20;
    }
    FUN_000caca2(param_1,3);
  }
  piVar3 = (int *)**(int **)(param_1 + 0xcc);
  while (piVar3 != (int *)0x0) {
    uVar4 = piVar3[2];
    iVar1 = *piVar3;
    if ((int *)*(int *)(param_1 + 0xf8) == piVar3) {
      *(undefined4 *)(param_1 + 0xf8) = 0;
    }
    FUN_0001e05c(param_1);
    FUN_0001c94a(*(undefined4 *)(param_1 + 0xcc),uVar4);
    piVar3 = (int *)iVar1;
  }
  return 0;
}
