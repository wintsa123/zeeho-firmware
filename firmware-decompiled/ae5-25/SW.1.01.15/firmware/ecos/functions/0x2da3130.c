// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d88072、FUN_ram_02d87a54、FUN_ram_02d7edba、FUN_ram_02e260fa、FUN_ram_02d1aff2，使用字符串 "\t ## check buf activated, V fPTS = invalid"，并访问全局量 LAB_ram_02da3152，根据条件分支处理。
// 名称：FUN_ram_02da3130
// 地址：0x2da3130
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3130(int param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int unaff_gp;
  undefined8 uVar12;

  pcVar4 = *(char **)(unaff_gp + -0x19e8);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 == '\x01')) {
    pcVar4 = (char *)0x0;
  }
  iVar5 = *(int *)(unaff_gp + -0x1a24);
  if (pcVar4 == (char *)0x0) {
    if (iVar5 == 0) {
      return 0;
    }
LAB_ram_02da3152:
    uVar9 = *(uint *)(iVar5 + 0x390);
    iVar6 = *(int *)(iVar5 + 0x394);
    if (pcVar4 != (char *)0x0) goto LAB_ram_02da3162;
    uVar7 = 0xffffffff;
    iVar8 = -1;
  }
  else {
    if (iVar5 != 0) goto LAB_ram_02da3152;
    uVar9 = 0xffffffff;
    iVar6 = -1;
LAB_ram_02da3162:
    uVar7 = *(uint *)(pcVar4 + 0x390);
    iVar8 = *(int *)(pcVar4 + 0x394);
  }
  if (iVar5 == 0) {
    iVar10 = *(int *)(unaff_gp + -0x1a2c);
  }
  else {
    iVar10 = *(int *)(iVar5 + 0x1d0);
    uVar9 = *(uint *)(iVar5 + 0x390);
    iVar6 = *(int *)(iVar5 + 0x394);
  }
  if (((param_1 == 0) && (pcVar4 != (char *)0x0)) && (pcVar4[0x40d] != '\0')) {
    if (iVar5 != 0) {
      if ((uVar7 == 0xffffffff) && (iVar8 == -1)) goto LAB_ram_02da32a0;
      if ((*(int *)(iVar10 + 0x50) == *(int *)(iVar10 + 0x48)) ||
         (*(int *)(iVar10 + 0x50) == *(int *)(iVar10 + 0x4c))) goto LAB_ram_02da31b4;
      if ((((*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x390) != -1) ||
           (*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x394) != -1)) &&
          ((*(int *)(pcVar4 + 0x390) != -1 || (*(int *)(pcVar4 + 0x394) != -1)))) &&
         (iVar6 = FUN_ram_02d88072(), iVar6 == 3)) {
        FUN_ram_02d87a54(*(undefined4 *)(unaff_gp + -0x19e8));
        FUN_ram_02d7edba(*(undefined4 *)(unaff_gp + -0x19e8));
        if ((*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x390) != -1) ||
           (*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x394) != -1)) goto LAB_ram_02da325c;
      }
      if ((pcVar4[0x40d] != '\0') && (*(char *)(unaff_gp + -0x1e370) == '\x02')) {
        uVar12 = FUN_ram_02e260fa();
        uVar11 = (uint)(uVar7 < uVar7 - (uint)uVar12);
        uVar9 = iVar8 - (int)((ulonglong)uVar12 >> 0x20);
        if (((int)(uVar9 - uVar11) < 1) && ((uVar9 != uVar11 || (uVar7 == (uint)uVar12)))) {
LAB_ram_02da32a0:
          pcVar4[0x40d] = '\0';
          pcVar4[0x40c] = '\x02';
          return 2;
        }
      }
      FUN_ram_02d1aff2(10);
      return 1;
    }
    if ((uVar7 == 0xffffffff) && (iVar8 == -1)) goto LAB_ram_02da32a0;
LAB_ram_02da31b4:
    iVar6 = FUN_ram_02d88072();
    if (iVar6 != 3) {
      FUN_ram_02e26042(uVar7,iVar8);
      *(undefined1 *)(unaff_gp + -0x1e321) = 3;
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x40d) = 2;
      }
      uVar1 = 2;
      goto LAB_ram_02da3448;
    }
    FUN_ram_02d87a54(*(undefined4 *)(unaff_gp + -0x19e8));
    FUN_ram_02d7edba(*(undefined4 *)(unaff_gp + -0x19e8));
    if ((*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x390) == -1) &&
       (*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x394) == -1)) {
      FUN_ram_02e6a5da("\t ## check buf activated, V fPTS = invalid");
      return 1;
    }
LAB_ram_02da325c:
    FUN_ram_02d87a36();
    uVar9 = *(uint *)(*(int *)(unaff_gp + -0x1a24) + 0x390);
    iVar6 = *(int *)(*(int *)(unaff_gp + -0x1a24) + 0x394);
  }
  else {
    if (*(char *)(unaff_gp + -0x1e370) != '\0') {
      FUN_ram_02d1aff2(10);
      return 2;
    }
    if ((((*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x390) == -1) &&
         (*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x394) == -1)) &&
        (FUN_ram_02d1a7a0(), *(char *)(iVar10 + 0x2d2c4) == '\x02')) &&
       (((0 < *(int *)(iVar10 + 0x2d2c8) || (*(int *)(*(int *)(unaff_gp + -0x1a24) + 0x400) != -1))
        || (*(int *)(*(int *)(unaff_gp + -0x1a24) + 0x404) != -1)))) {
      *(undefined4 *)(unaff_gp + -0x1968) = 0;
      *(undefined4 *)(unaff_gp + -0x1964) = 0;
      if (*(int *)(unaff_gp + -0x19e8) == 0) {
        return 2;
      }
      FUN_ram_02d87a54();
      return 2;
    }
    *(undefined4 *)(unaff_gp + -0x1968) = 0;
    *(undefined4 *)(unaff_gp + -0x1964) = 0;
    *(undefined4 *)(unaff_gp + -0x200f0) = 0xffffffff;
    *(undefined4 *)(unaff_gp + -0x200ec) = 0xffffffff;
    if ((*(int *)(unaff_gp + -0x19e8) != 0) && (iVar3 = FUN_ram_02d88072(), iVar3 != 0)) {
      FUN_ram_02d87a54(*(undefined4 *)(unaff_gp + -0x19e8));
      FUN_ram_02d7edba(*(undefined4 *)(unaff_gp + -0x19e8));
      if ((*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x390) != -1) ||
         (*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x394) != -1)) {
        FUN_ram_02d87a36();
      }
    }
  }
  *(undefined1 *)(unaff_gp + -0x1e370) = 1;
  if (iVar5 != 0) {
    *(undefined1 *)(iVar5 + 0x40d) = 0;
    *(undefined1 *)(iVar5 + 0x3dc) = 0;
    *(undefined1 *)(iVar5 + 1000) = 0;
  }
  if (pcVar4 != (char *)0x0) {
    pcVar4[0x40d] = '\0';
  }
  if ((uVar7 == 0xffffffff) && (iVar8 == -1)) {
    if (iVar5 != 0) {
      if ((uVar9 != 0xffffffff) || (iVar6 != -1)) {
LAB_ram_02da34e0:
        *(undefined1 *)(iVar5 + 0x40d) = 1;
LAB_ram_02da34e6:
        if (pcVar4 == (char *)0x0) {
          return 1;
        }
        goto LAB_ram_02da34e8;
      }
LAB_ram_02da33b8:
      if (*(int *)(iVar10 + 0x4c) != *(int *)(iVar10 + 0x50)) {
        uVar9 = *(uint *)(iVar10 + 0x50);
        iVar6 = 0x80;
        do {
          if (uVar9 == *(uint *)(iVar10 + 0x48)) break;
          iVar3 = *(int *)(unaff_gp + -0x1a30) + uVar9 * 0x550;
          if ((*(uint *)(iVar3 + 0x2a74) & 1) != 0) {
            uVar9 = *(uint *)(iVar3 + 0x2a78);
            iVar6 = *(int *)(iVar3 + 0x2a7c);
            if ((uVar9 != 0xffffffff) || (iVar6 != -1)) {
              if ((uVar7 == 0xffffffff) && (iVar8 == -1)) goto LAB_ram_02da34de;
              if (*(int *)(unaff_gp + -0x1a24) != 0) {
                uVar11 = (uint)(uVar7 < uVar7 - uVar9);
                if (((int)((iVar8 - iVar6) - uVar11) < 1) &&
                   ((((iVar8 - iVar6 != uVar11 || (uVar7 == uVar9)) &&
                     (iVar10 = FUN_ram_02d88072(), iVar10 == 1)) &&
                    (*(int *)(unaff_gp + -0x19e8) != 0)))) {
                  iVar10 = *(int *)(unaff_gp + -0x1a3c);
                  *(uint *)(iVar10 + 0x390) = uVar9;
                  *(int *)(iVar10 + 0x394) = iVar6;
                  FUN_ram_02d87a54();
                  if ((*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x390) != -1) ||
                     (*(int *)(*(int *)(unaff_gp + -0x1a3c) + 0x394) != -1)) {
                    FUN_ram_02d7edba(*(undefined4 *)(unaff_gp + -0x19e8));
                    FUN_ram_02d87a36();
                  }
                }
              }
              goto LAB_ram_02da34b2;
            }
            if ((uVar7 != 0xffffffff) || (iVar8 != -1)) goto LAB_ram_02da3420;
            if (iVar5 == 0) goto LAB_ram_02da34d8;
            goto LAB_ram_02da3418;
          }
          iVar6 = iVar6 + -1;
          uVar9 = uVar9 + 1 & 0x7f;
        } while (iVar6 != 0);
      }
      if ((uVar7 != 0xffffffff) || (iVar8 != -1)) goto LAB_ram_02da3420;
LAB_ram_02da3418:
      uVar1 = 1;
      goto LAB_ram_02da34d4;
    }
    if ((uVar9 != 0xffffffff) || (iVar6 != -1)) goto LAB_ram_02da34e6;
  }
  else {
    if ((uVar9 == 0xffffffff) && (iVar6 == -1)) {
      if (iVar5 != 0) goto LAB_ram_02da33b8;
LAB_ram_02da3420:
      if ((*(int *)(unaff_gp + -0x1a24) != 0) &&
         (((*(int *)(iVar10 + 0x4c) == *(int *)(iVar10 + 0x50) &&
           (iVar6 = FUN_ram_02d88072(), iVar6 == 1)) && (param_1 == 0)))) {
        FUN_ram_02d87a36();
      }
      iVar6 = FUN_ram_02d88072();
      if (iVar6 != 0) {
        uVar1 = 0;
LAB_ram_02da3448:
        *(undefined1 *)(unaff_gp + -0x1e370) = uVar1;
        return 1;
      }
    }
    else {
LAB_ram_02da34b2:
      if (pcVar4 != (char *)0x0) {
        uVar7 = *(uint *)(pcVar4 + 0x390);
        iVar8 = *(int *)(pcVar4 + 0x394);
        if ((uVar7 != 0xffffffff) || (iVar8 != -1)) goto LAB_ram_02da34c0;
        if (iVar5 != 0) goto LAB_ram_02da34e0;
LAB_ram_02da34e8:
        cVar2 = '\x02';
        goto LAB_ram_02da34ea;
      }
LAB_ram_02da34c0:
      if (-1 < (int)((iVar8 - iVar6) - (uint)(uVar7 < uVar7 - uVar9))) {
LAB_ram_02da34de:
        if (iVar5 != 0) goto LAB_ram_02da34e0;
        goto LAB_ram_02da34e6;
      }
    }
    if (iVar5 != 0) {
      uVar1 = 2;
LAB_ram_02da34d4:
      *(undefined1 *)(iVar5 + 0x40d) = uVar1;
    }
  }
LAB_ram_02da34d8:
  cVar2 = '\x01';
  if (pcVar4 == (char *)0x0) {
    return 1;
  }
LAB_ram_02da34ea:
  pcVar4[0x40d] = cVar2;
  return 1;
}
