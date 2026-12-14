// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000978ca、FUN_00096536、FUN_0008b8ec、FUN_00075084、FUN_000976be，使用字符串 "modules.dep.bb.new"，并访问全局量 LAB_0007528e，根据条件分支处理。
// 名称：FUN_00075280
// 地址：0x75280
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_00075280(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  undefined1 auStack_68 [68];

LAB_0007528e:
  do {
    iVar1 = 0;
    while (piVar2 = DAT_000d9a80, *(int *)(*DAT_000d9a80 + iVar1) != 0) {
      uVar6 = FUN_000978ca(*(int *)(*DAT_000d9a80 + iVar1));
      FUN_00096536(uVar6,auStack_68);
      iVar3 = FUN_0008b8ec(auStack_68,param_1);
      if (iVar3 == 0) {
        iVar12 = *piVar2;
        iVar3 = iVar12 + iVar1;
        if (*(int *)(iVar3 + 4) == 0) {
          FUN_00075084(iVar3,*(undefined4 *)(iVar12 + iVar1));
        }
        piVar4 = (int *)FUN_000976be(8);
        *piVar4 = iVar1 + *piVar2;
        return piVar4;
      }
      iVar1 = iVar1 + 0x10;
    }
    if (DAT_000d9a80[2] != 0) {
      iVar1 = -1;
      break;
    }
    if ((*DAT_000d9a58 == 'd') && (DAT_000d9a98 << 0x1f < 0)) {
      iVar1 = 1;
      break;
    }
    iVar1 = FUN_00085074("modules.dep.bb.new",0x2c1,0x1a4);
    if (-1 < iVar1) break;
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 == 0x11) {
      iVar1 = 100;
      do {
        FUN_0008d7fc(50000);
        iVar3 = FUN_00074e4c();
        if (iVar3 != 0) goto LAB_0007528e;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      FUN_000974ac("deleting stale %s","modules.dep.bb.new");
      iVar1 = FUN_000977e0("modules.dep.bb.new",0x241);
    }
  } while (iVar1 == -2);
  iVar3 = 0;
  iVar12 = 0;
  piVar2 = (int *)0x0;
  do {
    piVar4 = DAT_000d9a80;
    iVar11 = *(int *)(*DAT_000d9a80 + iVar3);
    iVar5 = *DAT_000d9a80 + iVar3;
    if (iVar11 == 0) {
      if (-1 < iVar1) {
        uVar6 = FUN_000976d4(iVar1);
        iVar3 = 0;
        while( true ) {
          piVar4 = DAT_000d9a80;
          iVar12 = *DAT_000d9a80 + iVar3;
          iVar5 = *(int *)(*DAT_000d9a80 + iVar3);
          if (iVar5 == 0) break;
          pcVar13 = *(char **)(iVar12 + 8);
          iVar3 = iVar3 + 0x10;
          pcVar8 = *(char **)(iVar12 + 4);
          if (*pcVar13 == '\0') {
            puVar9 = &DAT_000a750b;
          }
          else {
            puVar9 = &DAT_000bb1ac;
          }
          if (*pcVar8 == '\0') {
            puVar10 = &DAT_000a750b;
          }
          else {
            puVar10 = &LAB_000c5d0c_1;
          }
          FUN_0009c91e(uVar6,"%s%s%s\n%s%s\n",iVar5,puVar10,pcVar8,pcVar13,puVar9);
        }
        puVar7 = (undefined4 *)FUN_000986b4();
        *puVar7 = 0;
        iVar3 = FUN_0009c6a8(uVar6);
        iVar12 = FUN_0009c61e(uVar6);
        if ((iVar3 == 0 && iVar12 == 0) &&
           ((iVar1 == 1 || (iVar1 = FUN_0009cfa8("modules.dep.bb.new","modules.dep.bb"), iVar1 == 0)
            ))) {
          piVar4[3] = 1;
        }
        else {
          FUN_000977ac("can\'t create \'%s\'","modules.dep.bb");
          FUN_0009f054("modules.dep.bb.new");
        }
      }
      return piVar2;
    }
    if (*(int *)(iVar5 + 4) == 0) {
      FUN_00075084(iVar5,iVar11);
    }
    pcVar13 = (char *)FUN_0009662e(*(undefined4 *)(*piVar4 + iVar3 + 4));
    for (pcVar8 = pcVar13; *pcVar8 != '\0'; pcVar8 = pcVar8 + iVar5 + 1) {
      iVar5 = FUN_00099c88(pcVar8,param_1,0);
      if (iVar5 == 0) {
        piVar2 = (int *)FUN_0009012e(piVar2,0x401,iVar12);
        piVar2[iVar12] = *piVar4 + iVar3;
        iVar12 = iVar12 + 1;
        break;
      }
      iVar5 = FUN_0008b934(pcVar8);
    }
    iVar3 = iVar3 + 0x10;
    FUN_0008603c(pcVar13);
  } while( true );
}
