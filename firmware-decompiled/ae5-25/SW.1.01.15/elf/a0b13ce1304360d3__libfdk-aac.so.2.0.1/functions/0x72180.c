// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00072174，操作全局量 LAB_000721de、DAT_000e5778，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072180
// 地址：0x72180
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00072180(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;

  bVar6 = param_2 == (char *)0x0 || param_3 == 0;
  if (param_1 == 0 || bVar6) {
    return 0x80;
  }
  FUN_000a8b30(param_1,0x1ac,param_3,bVar6,param_4);
  cVar2 = *param_2;
  *(char *)(param_1 + 0x1a8) = cVar2;
  cVar1 = param_2[1];
  *(char *)(param_1 + 0x1a9) = cVar1;
  iVar3 = *(int *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x1a0) = *(undefined4 *)(param_2 + 8);
  iVar8 = 0;
  iVar5 = 4;
  while (iVar5 != iVar3) {
    iVar8 = iVar8 + 1;
    if (iVar8 == 7) goto LAB_000721de;
    iVar5 = *(int *)(&DAT_000e5778 + iVar8 * 0x10);
  }
  if (param_2[2] == '\0') {
    uVar7 = (&UNK_000e5784)[iVar8 * 0x10];
  }
  else {
LAB_000721de:
    uVar7 = 0;
  }
  *(undefined1 *)(param_1 + 0x19f) = uVar7;
  iVar8 = 4;
  iVar3 = 0;
  *(char *)(param_1 + 0x19c) = param_2[0xc];
  do {
    if (*(int *)(param_2 + 4) == iVar8) {
      *(undefined *)(param_1 + 0x19d) = (&UNK_000e577c)[iVar3 * 0x10];
      *(char *)(param_1 + 0x19e) = param_2[0xd];
joined_r0x00072218:
      if (cVar1 == '\0') {
        *(undefined2 *)(param_1 + 0x1a4) = 8;
        *(undefined **)(param_1 + 0x150) = &DAT_000be454;
      }
      else {
        *(undefined2 *)(param_1 + 0x1a4) = 4;
        *(undefined **)(param_1 + 0x150) = &DAT_000be474;
      }
      if (cVar2 == '\0') {
        *(undefined1 *)(param_1 + 0x1a6) = 0x1f;
        uVar7 = 0xf;
        *(undefined **)(param_1 + 0x154) = &DAT_000be4fc;
        *(undefined **)(param_1 + 0x158) = &DAT_000be578;
      }
      else {
        *(undefined1 *)(param_1 + 0x1a6) = 0xf;
        uVar7 = 7;
        *(undefined **)(param_1 + 0x154) = &DAT_000be484;
        *(undefined **)(param_1 + 0x158) = &DAT_000be4c0;
      }
      *(undefined1 *)(param_1 + 0x1a7) = uVar7;
      *(int *)(param_1 + 0x194) = param_3;
      iVar8 = FUN_00072174();
      *(int *)(param_1 + 0x198) = iVar8;
      if (iVar8 == 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0;
      }
      if (2 < *(uint *)(param_1 + 0x1a0)) {
        uVar4 = 0x8000;
      }
      return uVar4;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 7) {
      *(undefined1 *)(param_1 + 0x19d) = 0;
      *(char *)(param_1 + 0x19e) = param_2[0xd];
      goto joined_r0x00072218;
    }
    iVar8 = *(int *)(&DAT_000e5778 + iVar3 * 0x10);
  } while( true );
}
