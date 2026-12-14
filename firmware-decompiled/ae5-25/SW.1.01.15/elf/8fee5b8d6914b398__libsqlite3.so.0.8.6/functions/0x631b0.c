// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d698、FUN_0002cfcc、FUN_0003c380、FUN_000274a4、FUN_00027b68，使用字符串 "-- TRIGGER %s"，并访问全局量 LAB_000631d8，根据条件分支处理。
// 名称：FUN_000631b0
// 地址：0x631b0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int * FUN_000631b0(int *param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  int local_78;
  uint local_74;
  undefined1 local_60 [4];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  int *local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  piVar13 = (int *)param_1[0x1f];
  if (piVar13 == (int *)0x0) {
    piVar11 = (int *)param_1[0x75];
    if (piVar11 != (int *)0x0) goto LAB_000631d8;
    piVar13 = param_1;
  }
  else {
    piVar11 = (int *)piVar13[0x75];
    if (piVar11 != (int *)0x0) {
LAB_000631d8:
      do {
        if (((int *)*piVar11 == param_2) && (piVar11[3] == param_4)) {
          return piVar11;
        }
        piVar11 = (int *)piVar11[1];
      } while (piVar11 != (int *)0x0);
      if (piVar13 == (int *)0x0) {
        piVar13 = param_1;
      }
    }
  }
  iVar9 = *param_1;
  piVar11 = (int *)FUN_0001d698(iVar9,param_2,0x18,0);
  if (piVar11 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar6 = piVar13[0x75];
  piVar11[1] = iVar6;
  piVar13[0x75] = (int)piVar11;
  puVar1 = (undefined4 *)FUN_0001d698(iVar9,iVar6,0x18,0);
  piVar11[2] = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return (int *)0x0;
  }
  iVar6 = piVar13[2];
  uVar7 = *(undefined4 *)(iVar6 + 200);
  puVar1[5] = uVar7;
  *(undefined4 **)(iVar6 + 200) = puVar1;
  piVar11[3] = param_4;
  piVar11[4] = -1;
  piVar11[5] = -1;
  *piVar11 = (int)param_2;
  piVar2 = (int *)FUN_0001d698(iVar9,uVar7,0x1e0,0);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar6 = *param_2;
  local_44 = 0;
  piVar2[0x1f] = (int)piVar13;
  piVar2[0x20] = param_3;
  local_38 = 0;
  piVar2[0x70] = iVar6;
  *piVar2 = iVar9;
  local_78 = piVar2[2];
  *(char *)(piVar2 + 0x25) = (char)param_2[2];
  piVar2[0x22] = param_1[0x22];
  local_48 = piVar2;
  uStack_34 = uStack_40;
  uStack_30 = uStack_3c;
  if (local_78 == 0) {
    local_78 = FUN_0002cfcc();
    if (local_78 == 0) goto LAB_000634c0;
    iVar6 = *param_2;
  }
  uVar7 = FUN_0003c380(iVar9,"-- TRIGGER %s",iVar6);
  FUN_000274a4(local_78,0xffffffff,uVar7);
  if (param_2[3] == 0) {
    iVar6 = piVar2[2];
    pcVar12 = (char *)param_2[7];
    iVar3 = *piVar2;
    if (pcVar12 != (char *)0x0) {
      local_74 = 0;
      goto LAB_00063302;
    }
  }
  else {
    iVar6 = FUN_00027b68(iVar9,param_2[3],0);
    iVar3 = FUN_000369d4(&local_48,iVar6);
    if (iVar3 == 0) {
      if (*(char *)(iVar9 + 0x45) != '\0') {
        local_74 = 0;
        if (iVar6 == 0) {
          iVar6 = piVar2[2];
          pcVar12 = (char *)param_2[7];
          iVar3 = *piVar2;
          if (pcVar12 != (char *)0x0) goto LAB_00063302;
          goto LAB_00063468;
        }
        goto LAB_000632e6;
      }
      local_74 = FUN_0002ceb4(*(undefined4 *)(local_78 + 0xc));
      FUN_0004e4fc(piVar2,iVar6,local_74,0x10);
      if (iVar6 != 0) goto LAB_000632e6;
    }
    else {
      if (iVar6 == 0) {
        iVar6 = piVar2[2];
        pcVar12 = (char *)param_2[7];
        iVar3 = *piVar2;
        if (pcVar12 != (char *)0x0) {
          local_74 = 0;
          goto LAB_00063302;
        }
        goto LAB_00063468;
      }
      local_74 = 0;
LAB_000632e6:
      FUN_00025c58(iVar9,iVar6);
    }
    iVar6 = piVar2[2];
    pcVar12 = (char *)param_2[7];
    iVar3 = *piVar2;
    if (pcVar12 != (char *)0x0) {
LAB_00063302:
      do {
        if (param_4 == 10) {
          cVar8 = pcVar12[1];
        }
        else {
          cVar8 = (char)param_4;
        }
        *(char *)((int)piVar2 + 0x95) = cVar8;
        cVar8 = *pcVar12;
        if (cVar8 == 'm') {
          uVar4 = FUN_0002e1ac(*piVar2,pcVar12 + 4,pcVar12 + 0xc);
          uVar7 = 0;
          if (*(int *)(pcVar12 + 0x10) != 0) {
            uVar7 = FUN_00027b68(iVar3,*(int *)(pcVar12 + 0x10),0);
          }
          FUN_00063e94(piVar2,uVar4,uVar7);
        }
        else if (cVar8 == 'n') {
          uVar4 = FUN_0002e1ac(*piVar2,pcVar12 + 4,pcVar12 + 0xc);
          uVar5 = FUN_00027d90(iVar3,*(undefined4 *)(pcVar12 + 0x14),0);
          uVar7 = 0;
          if (*(int *)(pcVar12 + 0x10) != 0) {
            uVar7 = FUN_00027b68(iVar3,*(int *)(pcVar12 + 0x10),0);
          }
          FUN_0006514c(piVar2,uVar4,uVar5,uVar7,*(undefined1 *)((int)piVar2 + 0x95));
        }
        else if (cVar8 == 'l') {
          uVar7 = FUN_0002e1ac(*piVar2,pcVar12 + 4,pcVar12 + 0xc);
          uVar4 = FUN_00027e74(iVar3,*(undefined4 *)(pcVar12 + 8),0);
          uVar5 = FUN_0001da24(iVar3,*(undefined4 *)(pcVar12 + 0x18));
          FUN_00061a5c(piVar2,uVar7,uVar4,uVar5,*(undefined1 *)((int)piVar2 + 0x95));
        }
        else {
          iVar10 = FUN_00027e74(iVar3,*(undefined4 *)(pcVar12 + 8),0);
          local_60[0] = 4;
          local_5c = 0;
          uStack_58 = 0;
          local_54 = 0;
          uStack_50 = 0;
          FUN_00049fe0(piVar2,iVar10,local_60);
          if (iVar10 != 0) {
            FUN_00025be8(iVar3,iVar10,1);
          }
        }
        if (*pcVar12 != 'w') {
          FUN_0002cf84(iVar6,0x76,0,0,0);
        }
        pcVar12 = *(char **)(pcVar12 + 0x1c);
      } while (pcVar12 != (char *)0x0);
    }
    if ((local_74 != 0) && (iVar6 = *(int *)(*(int *)(local_78 + 0xc) + 0x4c), iVar6 != 0)) {
      *(undefined4 *)(iVar6 + ~local_74 * 4) = *(undefined4 *)(local_78 + 0x88);
    }
  }
LAB_00063468:
  FUN_0002cf84(local_78,0x4b,0,0,0);
  if (param_1[9] == 0) {
    iVar6 = piVar2[9];
    iVar3 = piVar2[3];
    param_1[1] = piVar2[1];
    param_1[9] = iVar6;
    param_1[3] = iVar3;
  }
  else {
    FUN_0001cfe0(*piVar2);
  }
  if (*(char *)(iVar9 + 0x45) == '\0') {
    uVar7 = *(undefined4 *)(local_78 + 0x58);
    FUN_0001d05c(local_78,piVar13 + 0x1b);
    puVar1[1] = *(undefined4 *)(local_78 + 0x88);
    *(undefined4 *)(local_78 + 0x58) = 0;
    *puVar1 = uVar7;
  }
  iVar6 = piVar2[10];
  iVar3 = piVar2[0x23];
  puVar1[2] = piVar2[0xb];
  iVar10 = piVar2[0x24];
  puVar1[3] = iVar6;
  puVar1[4] = param_2;
  piVar11[4] = iVar3;
  piVar11[5] = iVar10;
  FUN_0002743c(local_78);
LAB_000634c0:
  FUN_00025d28(piVar2);
  FUN_0001cfe0(iVar9,piVar2);
  return piVar11;
}
