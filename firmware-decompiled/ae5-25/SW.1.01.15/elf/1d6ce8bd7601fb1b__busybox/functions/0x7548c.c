// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009655a、FUN_00074da8、FUN_000804c4、FUN_0009125c、FUN_00097a30，使用字符串 "/proc/modules"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0007548c
// 地址：0x7548c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007548c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;

  uVar10 = DAT_000d9a98;
  FUN_0009655a(param_1,0x2d,0x5f);
  if (*DAT_000d9a58 == 'r') {
    FUN_00074da8(param_1);
    return 0;
  }
  uVar10 = uVar10 & 2;
  if (uVar10 == 0) {
    uVar12 = 10;
    while (iVar1 = FUN_000804c4("/proc/modules"), iVar1 != 0) {
      while( true ) {
        iVar2 = FUN_0009125c(iVar1);
        if (iVar2 == 0) goto LAB_000754e0;
        pcVar4 = (char *)FUN_00097a30(iVar2,param_1);
        if ((pcVar4 != (char *)0x0) && (*pcVar4 == ' ')) break;
        FUN_0008603c(iVar2);
      }
      iVar5 = FUN_0008be0c(iVar2," Live");
      FUN_0008603c(iVar2);
      if (iVar5 != 0) {
        uVar12 = 1;
LAB_000754e0:
        FUN_0009c61e(iVar1);
        if ((uVar12 & 1) != 0) {
          return 0;
        }
        break;
      }
      uVar12 = uVar12 - 2;
      if (uVar12 == 0) goto LAB_000754e0;
      FUN_0009c61e(iVar1);
      FUN_0008d7fc(20000);
    }
    uVar3 = FUN_000974ee("/etc/modules/%s",param_1);
    iVar2 = FUN_00090936(uVar3,0);
    if (iVar2 == 0) {
      iVar1 = 0;
      if (param_2 != 0) {
        pcVar4 = "%s";
LAB_0007555a:
        iVar1 = FUN_000974ee(pcVar4,param_2 + 1,iVar2);
        FUN_0008603c(iVar2);
      }
    }
    else {
      FUN_0009655a(iVar2,10,0x20);
      if (param_2 != 0) {
        pcVar4 = "%s %s";
        goto LAB_0007555a;
      }
      iVar1 = iVar2;
    }
    FUN_0008603c(uVar3);
    DAT_000d9a80[1] = iVar1;
  }
  else {
    iVar1 = 0;
  }
  piVar13 = DAT_000d9a80;
  if (DAT_000d9a80[4] == 0) {
    DAT_000d9a80[5] = -1;
    FUN_0001c508(&LAB_000ac7e8_1,1,FUN_000751d8 + 1,0,param_1,0);
    if (piVar13[5] < 0) goto LAB_00075618;
    piVar6 = (int *)FUN_000976be(8);
    *piVar6 = *piVar13 + piVar13[5] * 0x10;
LAB_000755b8:
    piVar13 = piVar6 + -1;
    if (uVar10 == 0) {
LAB_000755c8:
      uVar3 = 0;
LAB_000755ce:
      piVar13 = piVar13 + 1;
      puVar11 = (undefined4 *)*piVar13;
      if (puVar11 != (undefined4 *)0x0) {
        pcVar7 = (char *)FUN_0009662e(puVar11[2]);
        for (pcVar4 = pcVar7; *pcVar4 != '\0'; pcVar4 = pcVar4 + iVar2 + 1) {
          FUN_0007548c(pcVar4,0);
          iVar2 = FUN_0008b934(pcVar4);
        }
        FUN_0008603c(pcVar7);
        if ((uVar10 == 0) && ((iVar1 == 0 || (iVar2 = FUN_0008be0c(iVar1,"blacklist"), iVar2 == 0)))
           ) {
          if (puVar11[3] == 0) {
            piVar8 = (int *)FUN_000986b4();
            *piVar8 = 0;
            iVar2 = FUN_00074de0(*puVar11,iVar1);
            if (iVar2 == 0) goto LAB_000755ce;
            if (*piVar8 != 0x11) {
              uVar9 = *puVar11;
              uVar3 = FUN_00074f00();
              FUN_000974ac("\'%s\': %s",uVar9,uVar3);
            }
          }
          uVar3 = 1;
        }
        goto LAB_000755ce;
      }
      goto LAB_0007563a;
    }
    piVar8 = piVar13;
    do {
      piVar8 = piVar8 + 1;
      if ((undefined4 *)*piVar8 == (undefined4 *)0x0) goto LAB_000755c8;
      FUN_000978ca(*(undefined4 *)*piVar8);
      iVar2 = FUN_00074da8();
    } while (iVar2 == 0);
  }
  else {
LAB_00075618:
    piVar6 = (int *)FUN_00075280(param_1);
    if (piVar6 != (int *)0x0) goto LAB_000755b8;
    if ((uVar10 == 0) && (*DAT_000d9a58 != 'd')) {
      uVar3 = 1;
      FUN_000974ac("module \'%s\' not found",param_1);
      goto LAB_0007563a;
    }
  }
  uVar3 = 0;
LAB_0007563a:
  FUN_0008603c(piVar6);
  FUN_0008603c(iVar1);
  return uVar3;
}
