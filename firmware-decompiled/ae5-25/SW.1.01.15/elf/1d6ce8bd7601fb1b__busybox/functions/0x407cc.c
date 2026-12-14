// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_000976be、FUN_00098b08、FUN_00094568、FUN_0008b2c4，操作全局量 LAB_0004080e、DAT_000ac32b，根据条件分支处理，包含循环遍历。
// 名称：FUN_000407cc
// 地址：0x407cc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000407cc(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 local_38;
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;

  iVar2 = FUN_00085074(param_1,0);
  if (iVar2 < 0) {
    return 0;
  }
  piVar3 = (int *)FUN_000976be(0x88);
  *piVar3 = iVar2;
  iVar2 = FUN_00098b08(iVar2,0x80041272,&local_38);
  if (iVar2 != 0) {
    local_38 = 0;
  }
  iVar2 = local_38._4_4_;
  if ((uint)local_38 == 0 && local_38._4_4_ == 0) {
LAB_0004080e:
    iVar2 = FUN_00094568(piVar3,iVar2,0,0,0x250);
    if ((iVar2 == 0) || (iVar4 = FUN_0008b2c4(iVar2,&DAT_000ac32b,6), iVar4 != 0)) {
      if (piVar3[1] == 0) {
        iVar2 = 0;
        puVar8 = &DAT_000a3320;
        do {
          uVar9 = (*(code *)*puVar8)(piVar3);
          if (((int)uVar9 == 0) || (piVar3[1] != 0)) goto LAB_0004083e;
          iVar2 = iVar2 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar2 != 3);
        FUN_00094568(piVar3,(int)((ulonglong)uVar9 >> 0x20),0,0,&LAB_00011000);
        iVar2 = 0;
        puVar8 = &DAT_000a332c;
        do {
          iVar4 = (*(code *)*puVar8)(piVar3);
          if ((iVar4 == 0) || (piVar3[1] != 0)) break;
          iVar2 = iVar2 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar2 != 0xf);
      }
      goto LAB_0004083e;
    }
    uVar6 = 3;
    piVar5 = (int *)(iVar2 + 0xa8);
  }
  else {
    if (local_38._4_4_ == 0 && (uint)local_38 < 0x10000) {
LAB_00040838:
      if (piVar3[1] != 0) goto LAB_0004083e;
      goto LAB_0004080e;
    }
    uVar9 = FUN_00094568(piVar3,0x800,((uint)local_38 & 0xffff0000) - 0x10000,
                         local_38._4_4_ + -1 + (uint)(0xffff < ((uint)local_38 & 0xffff0000)),0x800)
    ;
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    piVar5 = (int *)uVar9;
    if ((piVar5 == (int *)0x0) || (iVar2 = *piVar5, iVar2 != -0x56d4b104)) goto LAB_00040838;
    local_30 = piVar5[5];
    local_2c = piVar5[0xd];
    iStack_28 = piVar5[0xe];
    local_24 = piVar5[0xf];
    piVar5 = &local_30;
    uVar6 = 2;
  }
  FUN_0003d810(piVar3,piVar5,uVar6);
LAB_0004083e:
  FUN_0009407c(piVar3);
  if ((piVar3[1] == 0) && (((char)piVar3[8] != '\0' || (*(char *)((int)piVar3 + 0x61) != '\0')))) {
    unaff_r5 = FUN_0009763a(piVar3 + 8,0x41);
    unaff_r6 = FUN_0009763a((int)piVar3 + 0x61,0x25);
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  FUN_0009ea74(*piVar3);
  FUN_0009407c(piVar3);
  FUN_0008603c(piVar3);
  if (bVar1) {
    return 0;
  }
  uVar6 = FUN_00097514(param_1);
  piVar3 = DAT_000d9abc;
  piVar5 = (int *)&DAT_000d9abc;
  while (piVar7 = piVar3, piVar7 != (int *)0x0) {
    piVar5 = piVar7;
    piVar3 = (int *)*piVar7;
  }
  iVar2 = FUN_000976be(0x10);
  *piVar5 = iVar2;
  *(undefined4 *)(iVar2 + 4) = uVar6;
  *(undefined4 *)(iVar2 + 8) = unaff_r5;
  *(undefined4 *)(iVar2 + 0xc) = unaff_r6;
  return 1;
}
