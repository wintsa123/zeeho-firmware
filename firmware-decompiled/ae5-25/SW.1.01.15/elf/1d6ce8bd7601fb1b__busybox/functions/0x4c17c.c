// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_00094c72、FUN_000974ac、FUN_00096e28、FUN_0009bea8，使用字符串 "read: \'%s\': not a valid identifier"，并访问全局量 DAT_000d9000，根据条件分支处理。
// 名称：FUN_0004c17c
// 地址：0x4c17c
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0004c17c(code *param_1,int *param_2,undefined *param_3,uint param_4,int param_5,
                   int param_6,int param_7,int param_8,char *param_9)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int *piVar13;
  int local_c4;
  uint local_c0;
  int local_a8;
  undefined2 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar13 = param_2 + -1;
  piVar3 = (int *)FUN_000986b4();
  *piVar3 = 0;
  while( true ) {
    piVar13 = piVar13 + 1;
    iVar10 = *piVar13;
    if (iVar10 == 0) break;
    iVar5 = FUN_00094c72(iVar10,0);
    if (iVar5 == 0) {
      FUN_000974ac("read: \'%s\': not a valid identifier",iVar10);
      return (char *)0x1;
    }
  }
  if (param_5 == 0) {
    local_c4 = 0;
  }
  else {
    local_c4 = FUN_00096e28(param_5,0,10);
    if ((local_c4 < 0) || (*piVar3 != 0)) {
      return "invalid count";
    }
  }
  if (param_7 == 0) {
    iVar10 = 0;
  }
  else {
    uVar4 = FUN_00096e28(param_7,0,10);
    if (*piVar3 != 0) {
      return "invalid timeout";
    }
    if (0x1ffffe < uVar4) {
      uVar4 = 0x1fffff;
    }
    iVar10 = uVar4 * 1000;
  }
  local_a8 = 0;
  if ((param_8 != 0) && ((local_a8 = FUN_00096e28(param_8,0,10), local_a8 < 0 || (*piVar3 != 0)))) {
    return "invalid file descriptor";
  }
  if ((param_7 != 0) && (iVar10 == 0)) {
    local_a4 = 1;
    iVar10 = FUN_0009bea8(&local_a8,1,0);
    return (char *)(uint)(iVar10 < 1);
  }
  if ((param_6 != 0) && (iVar5 = FUN_0009ed0e(local_a8), iVar5 != 0)) {
    FUN_0009ca14(param_6,&DAT_000d9000);
    FUN_00097222();
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_000b025d;
  }
  local_c0 = param_4;
  if (local_c4 != 0 || (param_4 & 1) != 0) {
    FUN_0009dd58(local_a8,&local_64);
    local_a0 = local_64;
    uStack_9c = uStack_60;
    uStack_98 = uStack_5c;
    uStack_94 = local_58;
    local_90 = local_54;
    uStack_8c = uStack_50;
    uStack_88 = uStack_4c;
    uStack_84 = uStack_48;
    local_80 = local_44;
    uStack_7c = uStack_40;
    uStack_78 = uStack_3c;
    uStack_74 = uStack_38;
    local_70 = local_34;
    uStack_6c = uStack_30;
    uStack_68 = uStack_2c;
    if (local_c4 != 0) {
      local_58 = local_58 & 0xfffffffd;
      uStack_50 = CONCAT22(0x100,(undefined2)uStack_50);
    }
    if ((param_4 & 1) != 0) {
      local_58 = local_58 & 0xffffff97;
    }
    local_c0 = param_4 | 1;
    FUN_0009dd94(local_a8,0,&local_64);
  }
  if (param_7 != 0) {
    iVar5 = FUN_00096fca();
    iVar10 = iVar10 + iVar5;
  }
  if (param_9 == (char *)0x0) {
    cVar8 = '\n';
  }
  else {
    cVar8 = *param_9;
  }
  iVar9 = 0;
  bVar2 = false;
  iVar5 = 1;
  uVar4 = 0;
  do {
    if ((uVar4 & 0xff) == 0) {
      iVar9 = FUN_00097564(iVar9,uVar4 + 0x101);
    }
    if (param_7 == 0) {
      iVar6 = -1;
    }
    else {
      iVar6 = FUN_00096fca();
      iVar6 = iVar10 - iVar6;
      if (iVar6 < 1) {
        pcVar11 = (char *)0x1;
        iVar10 = 0;
        goto LAB_0004c2f2;
      }
    }
    *piVar3 = 0;
    local_a4 = 1;
    iVar6 = FUN_0009bea8(&local_a8,1,iVar6);
    if (iVar6 < 1) {
      iVar10 = *piVar3;
      pcVar11 = (char *)0x1;
      goto LAB_0004c2f2;
    }
    iVar6 = FUN_0009ee90(local_a8,(undefined1 *)(iVar9 + uVar4),1);
    if (iVar6 != 1) {
      iVar10 = *piVar3;
      pcVar11 = (char *)0x1;
      goto LAB_0004c398;
    }
    cVar1 = *(char *)(iVar9 + uVar4);
    if (cVar1 == '\0') goto LAB_0004c44e;
    if ((local_c0 & 2) == 0) {
      if (bVar2) {
        bVar2 = false;
        if (cVar1 != '\n') goto LAB_0004c4dc;
      }
      else {
        if (cVar1 != '\\') goto LAB_0004c478;
        bVar2 = true;
      }
      goto LAB_0004c44e;
    }
LAB_0004c478:
    if (cVar8 == cVar1) break;
    if ((param_9 == (char *)0x0) && (*param_2 != 0)) {
      iVar6 = FUN_0008b864(param_3,cVar1);
      if ((iVar5 == 0) || (iVar6 == 0)) {
LAB_0004c4a8:
        iVar5 = 0;
        if (param_2[1] != 0) {
          if (iVar6 != 0) {
            *(undefined1 *)(iVar9 + uVar4) = 0;
            (*param_1)(*param_2,iVar9);
            if ((byte)(cVar1 - 9U) == 0x17) {
              iVar5 = 2;
            }
            else if ((byte)(cVar1 - 9U) < 5) {
              iVar5 = 2;
            }
            else {
              iVar5 = 1;
            }
            uVar4 = 0;
            param_2 = param_2 + 1;
            goto LAB_0004c44e;
          }
          iVar5 = 0;
        }
        goto LAB_0004c4dc;
      }
      if (((byte)(cVar1 - 9U) != 0x17) && (4 < (byte)(cVar1 - 9U))) {
        if (iVar5 != 2) goto LAB_0004c4a8;
        iVar5 = 1;
      }
    }
    else {
LAB_0004c4dc:
      uVar4 = uVar4 + 1;
    }
LAB_0004c44e:
    local_c4 = local_c4 + -1;
  } while (local_c4 != 0);
  iVar10 = 0;
  pcVar11 = (char *)0x0;
LAB_0004c398:
  if (*param_2 == 0) {
    *(undefined1 *)(iVar9 + uVar4) = 0;
    (*param_1)("REPLY",iVar9);
  }
  else {
    while (uVar12 = uVar4, uVar4 = uVar12 - 1, uVar12 != 0) {
      bVar7 = *(char *)(iVar9 + uVar4) - 9;
      if (((bVar7 != 0x17) && (4 < bVar7)) || (iVar5 = FUN_0008b864(param_3), iVar5 == 0))
      goto LAB_0004c3c6;
    }
    uVar12 = 0;
LAB_0004c3c6:
    *(undefined1 *)(iVar9 + uVar12) = 0;
    if ((uVar4 != 0xffffffff) &&
       (iVar5 = FUN_0008b864(param_3,*(undefined1 *)(iVar9 + uVar4)), iVar5 != 0)) {
      while (uVar12 = uVar4, uVar12 != 0) {
        bVar7 = *(char *)(iVar9 + (uVar12 - 1)) - 9;
        if (((bVar7 != 0x17) && (4 < bVar7)) ||
           (iVar5 = FUN_0008b864(param_3), uVar4 = uVar12 - 1, iVar5 == 0)) goto LAB_0004c406;
      }
      uVar12 = 0;
LAB_0004c406:
      uVar4 = FUN_0008ec00(iVar9,param_3);
      if (uVar12 <= uVar4) {
        *(undefined1 *)(iVar9 + uVar12) = 0;
      }
    }
    (*param_1)(*param_2,iVar9);
    while( true ) {
      param_2 = param_2 + 1;
      if (*param_2 == 0) break;
      (*param_1)(*param_2,&DAT_000a750b);
    }
  }
LAB_0004c2f2:
  FUN_0008603c(iVar9);
  if ((int)(local_c0 << 0x1f) < 0) {
    FUN_0009dd94(local_a8,0,&local_a0);
  }
  *piVar3 = iVar10;
  return pcVar11;
}
