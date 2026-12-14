// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00071708、FUN_00071538、FUN_000974ee、FUN_00085074、FUN_0008603c，使用字符串 ".txt.h.c.cc.cpp"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00071968
// 地址：0x71968
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00071968(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  char *pcVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined4 in_stack_000001f8;
  uint uStack_78;
  int iStack_74;
  int iStack_48;
  int iStack_44;
  int iStack_28;

  DAT_000d9a80[2] = 0;
  FUN_00071708();
  uVar13 = FUN_00071538();
  piVar1 = DAT_000d9a80;
  iVar7 = (int)(uVar13 >> 0x20);
  uVar6 = (uint)uVar13;
  if (DAT_000d9a80[2] == 0) goto LAB_000719da;
  uVar2 = FUN_000974ee(&DAT_000b77d7,uVar6,in_stack_000001f8);
  iVar3 = FUN_00085074(uVar2,0);
  FUN_0008603c(uVar2);
  if (iVar3 == -1) goto LAB_000719d4;
  FUN_0008a2ac(iVar3,&uStack_78);
  piVar1[0x16] = iStack_48;
  piVar1[0x17] = iStack_44;
  piVar1[4] = iStack_28;
  while (iVar3 < 0) {
    if (iVar7 == 2) goto LAB_00071b60;
    FUN_00071968(0x194);
LAB_000719d4:
    piVar1[2] = 0;
LAB_000719da:
    iVar3 = FUN_00085074(uVar6);
  }
  FUN_0009c042(0xd,1);
  iVar9 = FUN_0008bab0(uVar6,0x2e);
  if (iVar9 != 0) {
    pcVar12 = ".txt.h.c.cc.cpp";
    do {
      iVar4 = FUN_0008b934(pcVar12);
      pcVar10 = pcVar12 + iVar4 + 1;
      iVar4 = FUN_0008b934(pcVar10);
      iVar5 = FUN_0008be0c(pcVar12,iVar9);
      if (iVar5 != 0) {
        iVar4 = FUN_0008b934(iVar9);
        if ((*(char *)(iVar5 + iVar4) == '\0') || (*(char *)(iVar5 + iVar4) == '.')) {
          piVar1[0xb] = (int)pcVar10;
        }
        break;
      }
      pcVar12 = pcVar10 + iVar4 + 1;
    } while (pcVar10[iVar4 + 1] != '\0');
    for (piVar11 = (int *)piVar1[0x1f]; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
      iVar4 = FUN_0008b8ec(piVar11 + 2,iVar9);
      if (iVar4 == 0) {
        piVar1[0xb] = piVar11[1];
        break;
      }
    }
  }
  if ((iVar7 == 2) || (piVar1[2] != 0)) {
    piVar1[0x18] = 0xff;
    piVar1[0x19] = 0;
  }
  piVar1[0x1c] = -1;
  piVar1[0x1d] = 0x7fffffff;
  iVar7 = piVar1[0x19];
  if (iVar7 < 0) {
LAB_00071aae:
    if ((uVar13 & 0x100000000) == 0) goto LAB_00071b00;
    uVar2 = 200;
  }
  else {
    uVar8 = piVar1[0x1a];
    iVar4 = piVar1[0x1b];
    uVar6 = piVar1[0x16];
    iVar9 = piVar1[0x17];
    if ((uVar8 == 0 && iVar4 == 0) ||
       ((int)((iVar4 - iVar9) - (uint)(uVar8 < uVar6)) < 0 ==
        (SBORROW4(iVar4,iVar9) != SBORROW4(iVar4 - iVar9,(uint)(uVar8 < uVar6))))) {
      piVar1[0x1a] = uVar6 - 1;
      piVar1[0x1b] = iVar9 + -1 + (uint)(uVar6 != 0);
    }
    iVar9 = piVar1[0x1b];
    iVar4 = (iVar9 - iVar7) - (uint)((uint)piVar1[0x1a] < (uint)piVar1[0x18]);
    if (iVar4 < 0 !=
        (SBORROW4(iVar9,iVar7) !=
        SBORROW4(iVar9 - iVar7,(uint)((uint)piVar1[0x1a] < (uint)piVar1[0x18])))) {
LAB_00071a98:
      FUN_0009ed5c(iVar3,iVar4,0,0,0);
      piVar1[0x18] = 0xff;
      piVar1[0x19] = 0;
      goto LAB_00071aae;
    }
    lVar14 = FUN_0009ed5c(iVar3);
    iVar4 = piVar1[0x19];
    if (lVar14 != *(longlong *)(piVar1 + 0x18)) goto LAB_00071a98;
    uVar2 = 0xce;
    uVar6 = piVar1[0x1a] - (uint)lVar14;
    piVar1[0x1c] = uVar6 + 1;
    piVar1[0x1d] = ((piVar1[0x1b] - (int)((ulonglong)lVar14 >> 0x20)) -
                   (uint)((uint)piVar1[0x1a] < (uint)lVar14)) + (uint)(0xfffffffe < uVar6);
  }
  FUN_00071708(uVar2);
LAB_00071b00:
  uStack_78 = piVar1[0x18];
  iStack_74 = piVar1[0x19];
  uVar6 = 0x7ffeffff;
  do {
    uVar8 = piVar1[0x1c];
    iVar7 = piVar1[0x1d];
    if ((int)(-(uint)(0x7ffeffff < uVar8) - iVar7) < 0 !=
        (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)(0x7ffeffff < uVar8)))) {
      uVar8 = 0x7fff0000;
    }
    uVar8 = FUN_0009898a(1,iVar3,&uStack_78,uVar8);
    if ((int)uVar8 < 0) {
      uVar6 = piVar1[0x18];
      if (piVar1[0x19] == iStack_74 && uVar6 == uStack_78) goto LAB_00071b96;
      goto LAB_00071b3e;
    }
    iVar7 = piVar1[0x1c] - uVar8;
    iVar9 = (piVar1[0x1d] - ((int)uVar8 >> 0x1f)) - (uint)((uint)piVar1[0x1c] < uVar8);
    piVar1[0x1c] = iVar7;
    piVar1[0x1d] = iVar9;
  } while ((uVar8 != 0) && (iVar9 != 0 || iVar7 != 0));
LAB_00071b60:
  do {
    FUN_00071538();
    do {
      uVar8 = piVar1[0x1c];
      iVar9 = piVar1[0x1d];
      iVar7 = (int)uVar6 >> 0x1f;
      if ((int)((iVar9 - iVar7) - (uint)(uVar8 < uVar6)) < 0 !=
          (SBORROW4(iVar9,iVar7) != SBORROW4(iVar9 - iVar7,(uint)(uVar8 < uVar6)))) {
        uVar6 = uVar8;
      }
      uVar8 = FUN_000971dc(1,piVar1[0x21],uVar6);
      if (uVar6 != uVar8) break;
      iVar7 = piVar1[0x1c] - uVar6;
      iVar9 = (piVar1[0x1d] - ((int)uVar6 >> 0x1f)) - (uint)((uint)piVar1[0x1c] < uVar6);
      piVar1[0x1c] = iVar7;
      piVar1[0x1d] = iVar9;
      if (iVar9 == 0 && iVar7 == 0) break;
LAB_00071b96:
      uVar6 = FUN_00097164(iVar3,piVar1[0x21],0x2000);
    } while (0 < (int)uVar6);
    if ((int)uVar6 < 0) {
LAB_00071b3e:
      if (1 < *piVar1) {
        FUN_000977ac("error");
      }
    }
  } while( true );
}
