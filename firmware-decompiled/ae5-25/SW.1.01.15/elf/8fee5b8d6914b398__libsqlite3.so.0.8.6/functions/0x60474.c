// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000357e8、FUN_000355e4、FUN_0001dacc、FUN_0001d7d8、FUN_000358f4，使用字符串 "temporary table name must be unqualified"，并访问全局量 UNK_00085a90，根据条件分支处理。
// 名称：FUN_00060474
// 地址：0x60474
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00060474(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  int *local_2c [2];

  iVar11 = *param_1;
  if ((*(char *)(iVar11 + 0x99) == '\0') || (*(int *)(iVar11 + 0x94) != 1)) {
    uVar1 = FUN_000357e8(param_1,param_2,param_3,local_2c);
    if ((int)uVar1 < 0) {
      return;
    }
    if (param_4 != 0) {
      if (*(int *)(param_3 + 4) != 0 && uVar1 != 1) {
        FUN_000355e4(param_1,"temporary table name must be unqualified");
        return;
      }
      uVar1 = 1;
    }
    pcVar2 = (char *)FUN_0001dacc(iVar11,local_2c[0]);
  }
  else {
    uVar1 = (uint)*(byte *)(iVar11 + 0x98);
    if (uVar1 == 1) {
      pcVar2 = "sqlite_temp_master";
    }
    else {
      pcVar2 = "sqlite_master";
    }
    pcVar2 = (char *)FUN_0001d7d8(iVar11,pcVar2);
    local_2c[0] = param_2;
  }
  iVar6 = local_2c[0][1];
  param_1[0x60] = *local_2c[0];
  param_1[0x61] = iVar6;
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar6 = FUN_000358f4(param_1,pcVar2);
  if (iVar6 == 0) {
    if (*(char *)(iVar11 + 0x98) == '\x01') {
      uVar13 = *(undefined4 *)(*(int *)(iVar11 + 0x10) + uVar1 * 0x10);
      pcVar8 = "sqlite_temp_master";
      param_4 = 1;
    }
    else {
      uVar13 = *(undefined4 *)(*(int *)(iVar11 + 0x10) + uVar1 * 0x10);
      if (param_4 == 1) {
        pcVar8 = "sqlite_temp_master";
      }
      else {
        pcVar8 = "sqlite_master";
      }
    }
    iVar6 = uVar1 * 0x10;
    uVar15 = FUN_000356fc(param_1,0x12,pcVar8,0,uVar13);
    uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) {
      if (param_6 == 0) {
        uVar15 = FUN_000356fc(param_1,(&UNK_00085a90)[param_4 + param_5 * 2],pcVar2,0,uVar13);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 != 0) goto LAB_0006051e;
      }
      if (*(char *)((int)param_1 + 0x19a) == '\0') {
        uVar13 = *(undefined4 *)(*(int *)(iVar11 + 0x10) + iVar6);
        iVar3 = FUN_00060450(param_1);
        if (iVar3 != 0) goto LAB_0006051e;
        iVar3 = FUN_00018920(iVar11,pcVar2,uVar13);
        if (iVar3 != 0) {
          if (param_7 == 0) {
            FUN_000355e4(param_1,"table %T already exists",local_2c[0]);
          }
          else {
            FUN_00049f00(param_1,uVar1);
          }
          goto LAB_0006051e;
        }
        uVar15 = FUN_000189d0(iVar11,pcVar2,uVar13);
        uVar7 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if ((int)uVar15 != 0) {
          FUN_000355e4(param_1,"there is already an index named %s",pcVar2);
          goto LAB_0006051e;
        }
      }
      puVar4 = (undefined4 *)FUN_0001d698(iVar11,uVar7,0x48,0);
      if (puVar4 != (undefined4 *)0x0) {
        iVar3 = *(int *)(iVar11 + 0x10);
        *puVar4 = pcVar2;
        *(undefined2 *)(puVar4 + 8) = 0xffff;
        iVar3 = *(int *)(iVar3 + iVar6 + 0xc);
        puVar4[9] = 0xc80001;
        puVar4[0x10] = iVar3;
        param_1[0x6e] = (int)puVar4;
        if ((*(char *)((int)param_1 + 0x12) == '\0') &&
           (iVar5 = strcmp(pcVar2,"sqlite_sequence"), iVar5 == 0)) {
          *(undefined4 **)(iVar3 + 0x48) = puVar4;
        }
        if (*(char *)(iVar11 + 0x99) != '\0') {
          return;
        }
        piVar12 = (int *)param_1[2];
        if ((piVar12 == (int *)0x0) &&
           (piVar12 = (int *)FUN_0002cfcc(param_1), piVar12 == (int *)0x0)) {
          return;
        }
        FUN_00049f24(param_1,1,uVar1);
        if (param_6 != 0) {
          FUN_0002cf84(piVar12,0x98,0,0,0);
        }
        iVar3 = param_1[0xb];
        iVar14 = iVar3 + 3;
        iVar5 = iVar3 + 2;
        iVar3 = iVar3 + 1;
        param_1[0xb] = iVar14;
        param_1[0x19] = iVar3;
        param_1[0x1a] = iVar5;
        FUN_0002cf84(piVar12,0x65,uVar1,iVar14,2);
        uVar9 = 1 << (uVar1 & 0xff);
        piVar12[0x25] = piVar12[0x25] | uVar9;
        if ((uVar1 != 1) && (*(char *)(*(int *)(iVar6 + *(int *)(*piVar12 + 0x10) + 4) + 9) != '\0')
           ) {
          piVar12[0x26] = uVar9 | piVar12[0x26];
        }
        iVar6 = FUN_0002cf84(piVar12,0x15,iVar14,0,0);
        if ((*(uint *)(iVar11 + 0x18) & 0x8000) == 0) {
          uVar13 = 4;
        }
        else {
          uVar13 = 1;
        }
        FUN_0002cf84(piVar12,0x66,uVar1,2,uVar13);
        FUN_0002cf84(piVar12,0x66,uVar1,5,*(undefined1 *)(iVar11 + 0x42));
        if (iVar6 < 0) {
          iVar6 = piVar12[0x22] + -1;
        }
        if (*(char *)(*piVar12 + 0x45) == '\0') {
          puVar10 = (undefined1 *)(iVar6 * 0x14 + piVar12[0x16]);
        }
        else {
          puVar10 = &DAT_0009a104;
        }
        *(int *)(puVar10 + 8) = piVar12[0x22];
        if (param_6 == 0 && param_5 == 0) {
          iVar11 = FUN_0002cf84(piVar12,0x87,uVar1,iVar5,0);
          param_1[0x21] = iVar11;
        }
        else {
          FUN_0002cf84(piVar12,0x4c,0,iVar5,0);
        }
        iVar11 = param_1[2];
        if (iVar11 == 0) {
          iVar11 = FUN_0002cfcc(param_1);
        }
        if (uVar1 == 1) {
          pcVar2 = "sqlite_temp_master";
        }
        else {
          pcVar2 = "sqlite_master";
        }
        FUN_0002ce20(param_1,uVar1,1,1,pcVar2);
        FUN_0002d008(iVar11,0x69,0,1,uVar1,5);
        if (param_1[10] == 0) {
          param_1[10] = 1;
        }
        FUN_0002cf84(piVar12,0x72,0,iVar3,0);
        uVar13 = FUN_0002cf84(piVar12,0x51,6,iVar14,0);
        FUN_000274a4(piVar12,uVar13,&DAT_00085a94,0xfffffffe);
        FUN_0002cf84(piVar12,0x73,0,iVar14,iVar3);
        if (0 < piVar12[0x22]) {
          *(undefined1 *)(piVar12[0x22] * 0x14 + piVar12[0x16] + -0x11) = 8;
        }
        FUN_0002cf84(piVar12,0x6f,0,0,0);
        return;
      }
      param_1[3] = 7;
      param_1[9] = param_1[9] + 1;
    }
  }
LAB_0006051e:
  FUN_0001cfe0(iVar11,pcVar2);
  return;
}
