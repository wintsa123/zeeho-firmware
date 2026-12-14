// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_00085074、FUN_0008603c、FUN_0008a2ac、FUN_00071968，使用字符串 ".txt.h.c.cc.cpp"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00071980
// 地址：0x71980
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00071980(uint param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  int *piVar9;
  uint uVar10;
  char *pcVar11;
  longlong lVar12;
  uint local_70;
  int iStack_6c;
  int local_40;
  int iStack_3c;
  int local_20;

  piVar1 = DAT_000d9a80;
  if (DAT_000d9a80[2] == 0) goto LAB_000719da;
  uVar2 = FUN_000974ee(&DAT_000b77d7,param_1);
  iVar3 = FUN_00085074(uVar2,0);
  FUN_0008603c(uVar2);
  if (iVar3 == -1) goto LAB_000719d4;
  FUN_0008a2ac(iVar3,&local_70);
  piVar1[0x16] = local_40;
  piVar1[0x17] = iStack_3c;
  piVar1[4] = local_20;
  while (iVar3 < 0) {
    if (param_2 == 2) goto LAB_00071b60;
    FUN_00071968(0x194);
LAB_000719d4:
    piVar1[2] = 0;
LAB_000719da:
    iVar3 = FUN_00085074(param_1);
  }
  FUN_0009c042(0xd,1);
  iVar5 = FUN_0008bab0(param_1,0x2e);
  if (iVar5 != 0) {
    pcVar11 = ".txt.h.c.cc.cpp";
    do {
      iVar7 = FUN_0008b934(pcVar11);
      pcVar8 = pcVar11 + iVar7 + 1;
      iVar7 = FUN_0008b934(pcVar8);
      iVar4 = FUN_0008be0c(pcVar11,iVar5);
      if (iVar4 != 0) {
        iVar7 = FUN_0008b934(iVar5);
        if ((*(char *)(iVar4 + iVar7) == '\0') || (*(char *)(iVar4 + iVar7) == '.')) {
          piVar1[0xb] = (int)pcVar8;
        }
        break;
      }
      pcVar11 = pcVar8 + iVar7 + 1;
    } while (pcVar8[iVar7 + 1] != '\0');
    for (piVar9 = (int *)piVar1[0x1f]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
      iVar7 = FUN_0008b8ec(piVar9 + 2,iVar5);
      if (iVar7 == 0) {
        piVar1[0xb] = piVar9[1];
        break;
      }
    }
  }
  if ((param_2 == 2) || (piVar1[2] != 0)) {
    piVar1[0x18] = 0xff;
    piVar1[0x19] = 0;
  }
  piVar1[0x1c] = -1;
  piVar1[0x1d] = 0x7fffffff;
  iVar5 = piVar1[0x19];
  if (iVar5 < 0) {
LAB_00071aae:
    if ((param_2 & 1) == 0) goto LAB_00071b00;
    uVar2 = 200;
  }
  else {
    uVar10 = piVar1[0x1a];
    iVar4 = piVar1[0x1b];
    uVar6 = piVar1[0x16];
    iVar7 = piVar1[0x17];
    if ((uVar10 == 0 && iVar4 == 0) ||
       ((int)((iVar4 - iVar7) - (uint)(uVar10 < uVar6)) < 0 ==
        (SBORROW4(iVar4,iVar7) != SBORROW4(iVar4 - iVar7,(uint)(uVar10 < uVar6))))) {
      piVar1[0x1a] = uVar6 - 1;
      piVar1[0x1b] = iVar7 + -1 + (uint)(uVar6 != 0);
    }
    iVar7 = piVar1[0x1b];
    iVar4 = (iVar7 - iVar5) - (uint)((uint)piVar1[0x1a] < (uint)piVar1[0x18]);
    if (iVar4 < 0 !=
        (SBORROW4(iVar7,iVar5) !=
        SBORROW4(iVar7 - iVar5,(uint)((uint)piVar1[0x1a] < (uint)piVar1[0x18])))) {
LAB_00071a98:
      FUN_0009ed5c(iVar3,iVar4,0,0,0);
      piVar1[0x18] = 0xff;
      piVar1[0x19] = 0;
      goto LAB_00071aae;
    }
    lVar12 = FUN_0009ed5c(iVar3);
    iVar4 = piVar1[0x19];
    if (lVar12 != *(longlong *)(piVar1 + 0x18)) goto LAB_00071a98;
    uVar2 = 0xce;
    uVar6 = piVar1[0x1a] - (uint)lVar12;
    piVar1[0x1c] = uVar6 + 1;
    piVar1[0x1d] = ((piVar1[0x1b] - (int)((ulonglong)lVar12 >> 0x20)) -
                   (uint)((uint)piVar1[0x1a] < (uint)lVar12)) + (uint)(0xfffffffe < uVar6);
  }
  FUN_00071708(uVar2);
LAB_00071b00:
  local_70 = piVar1[0x18];
  iStack_6c = piVar1[0x19];
  param_1 = 0x7ffeffff;
  do {
    uVar6 = piVar1[0x1c];
    iVar5 = piVar1[0x1d];
    if ((int)(-(uint)(0x7ffeffff < uVar6) - iVar5) < 0 !=
        (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(0x7ffeffff < uVar6)))) {
      uVar6 = 0x7fff0000;
    }
    uVar6 = FUN_0009898a(1,iVar3,&local_70,uVar6);
    if ((int)uVar6 < 0) {
      param_1 = piVar1[0x18];
      if (piVar1[0x19] == iStack_6c && param_1 == local_70) goto LAB_00071b96;
      goto LAB_00071b3e;
    }
    iVar5 = piVar1[0x1c] - uVar6;
    iVar7 = (piVar1[0x1d] - ((int)uVar6 >> 0x1f)) - (uint)((uint)piVar1[0x1c] < uVar6);
    piVar1[0x1c] = iVar5;
    piVar1[0x1d] = iVar7;
  } while ((uVar6 != 0) && (iVar7 != 0 || iVar5 != 0));
LAB_00071b60:
  do {
    FUN_00071538();
    do {
      uVar6 = piVar1[0x1c];
      iVar7 = piVar1[0x1d];
      iVar5 = (int)param_1 >> 0x1f;
      if ((int)((iVar7 - iVar5) - (uint)(uVar6 < param_1)) < 0 !=
          (SBORROW4(iVar7,iVar5) != SBORROW4(iVar7 - iVar5,(uint)(uVar6 < param_1)))) {
        param_1 = uVar6;
      }
      uVar6 = FUN_000971dc(1,piVar1[0x21],param_1);
      if (param_1 != uVar6) break;
      iVar5 = piVar1[0x1c] - param_1;
      iVar7 = (piVar1[0x1d] - ((int)param_1 >> 0x1f)) - (uint)((uint)piVar1[0x1c] < param_1);
      piVar1[0x1c] = iVar5;
      piVar1[0x1d] = iVar7;
      if (iVar7 == 0 && iVar5 == 0) break;
LAB_00071b96:
      param_1 = FUN_00097164(iVar3,piVar1[0x21],0x2000);
    } while (0 < (int)param_1);
    if ((int)param_1 < 0) {
LAB_00071b3e:
      if (1 < *piVar1) {
        FUN_000977ac("error");
      }
    }
  } while( true );
}
