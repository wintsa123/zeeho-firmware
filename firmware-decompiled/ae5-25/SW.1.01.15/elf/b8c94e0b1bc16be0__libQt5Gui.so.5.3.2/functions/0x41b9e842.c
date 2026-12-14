// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41b9e714、FUN_41ba04a2、FUN_41ba0484、FUN_41ba00c0、FUN_41ba0112，操作全局量 LAB_41b9e916，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b9e842
// 地址：0x41b9e842
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9e842(int *param_1,int *param_2)

{
  int iVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_r8;
  int iVar6;
  int iVar7;
  int iVar8;

  if (*param_2 == 1) {
    FUN_41b9e714(param_1,param_2 + 2);
    return;
  }
  piVar5 = param_1 + 1;
  FUN_41ba04a2();
  iVar6 = *param_2;
  iVar1 = FUN_41ba0484(piVar5);
  if (*param_1 < 2) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar1 + 0x10;
  }
  iVar2 = *param_2;
  if (iVar2 < 2) {
    unaff_r8 = 0;
  }
  iVar8 = param_2[1] + *(int *)(param_2[1] + 0xc) + (iVar2 + 0xfffffff) * 0x10;
  if (1 < iVar2) {
    unaff_r8 = iVar8 + -0x10;
  }
  iVar2 = FUN_41ba00c0(param_1,iVar1,iVar8);
  if (iVar2 == 0) {
    iVar1 = FUN_41ba0112(param_1,iVar1,iVar8,iVar4,unaff_r8);
    if (iVar1 == 0) {
      iVar1 = 0;
      goto LAB_41b9e916;
    }
    iVar2 = iVar6 + -1;
  }
  else {
    iVar2 = iVar6 + -1;
    iVar7 = iVar8 + -0x10;
    if (iVar2 < 2) {
      iVar3 = 0;
    }
    else {
      iVar3 = iVar8 + -0x20;
    }
    iVar4 = FUN_41ba0112(param_1,iVar1,iVar7,iVar4,iVar3);
    if (iVar4 != 0) {
      iVar2 = iVar6 + -2;
      iVar7 = iVar8 + -0x20;
    }
    if (1 < *param_1) {
      if (*param_1 == 2) {
        iVar6 = 0;
      }
      else {
        iVar6 = iVar1 + 0x20;
      }
      if (iVar2 < 1) {
        iVar7 = 0;
      }
      iVar4 = FUN_41ba0112(param_1,iVar1 + 0x10,iVar1,iVar6,iVar7);
      iVar1 = 0;
      iVar6 = iVar2;
      if (iVar4 != 0) {
        iVar1 = 1;
        *param_1 = *param_1 + -1;
      }
      goto LAB_41b9e916;
    }
  }
  iVar1 = 0;
  iVar6 = iVar2;
LAB_41b9e916:
  if (0 < iVar6) {
    iVar4 = iVar6 + *param_1;
    if (*(int *)(param_1[1] + 4) < iVar4) {
      FUN_41ba03f8(piVar5,iVar4);
    }
    iVar2 = FUN_41ba0484(piVar5);
    memmove((void *)(iVar2 + iVar6 * 0x10),
            (void *)(param_1[1] + *(int *)(param_1[1] + 0xc) + iVar1 * 0x10),*param_1 << 4);
    __dest = (void *)FUN_41ba0484(piVar5);
    memcpy(__dest,(void *)(*(int *)(param_2[1] + 0xc) + param_2[1]),iVar6 << 4);
    *param_1 = iVar4;
  }
  if (param_1[10] < param_2[10]) {
    param_1[10] = param_2[10];
    iVar6 = param_2[7];
    iVar1 = param_2[8];
    iVar4 = param_2[9];
    param_1[6] = param_2[6];
    param_1[7] = iVar6;
    param_1[8] = iVar1;
    param_1[9] = iVar4;
  }
  iVar6 = param_2[4];
  iVar1 = param_2[5];
  iVar4 = param_2[2];
  if (param_2[3] < param_1[3]) {
    param_1[3] = param_2[3];
  }
  else {
    param_1[3] = param_1[3];
  }
  if (iVar4 < param_1[2]) {
    param_1[2] = iVar4;
  }
  else {
    param_1[2] = param_1[2];
  }
  if (param_1[4] < iVar6) {
    param_1[4] = iVar6;
  }
  else {
    param_1[4] = param_1[4];
  }
  if (param_1[5] < iVar1) {
    param_1[5] = iVar1;
  }
  else {
    param_1[5] = param_1[5];
  }
  return;
}
