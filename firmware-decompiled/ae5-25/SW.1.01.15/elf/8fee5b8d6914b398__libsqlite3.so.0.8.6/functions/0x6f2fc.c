// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060450、FUN_00060a38、FUN_00049f50、FUN_00057de0、FUN_00020c88，使用字符串 "sqlite_master"，并访问全局量 LAB_0006f30e，根据条件分支处理。
// 名称：FUN_0006f2fc
// 地址：0x6f2fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0006f2fc(int *param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ushort uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  char *pcVar16;
  int iVar17;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined1 auStack_2c [8];

  iVar12 = *param_1;
  if ((*(char *)(iVar12 + 0x45) != '\0') || (iVar2 = FUN_00060450(), iVar2 != 0)) goto LAB_0006f30e;
  if (param_4 == 0) {
    puVar3 = (undefined4 *)FUN_00060a38(param_1,param_3,param_2 + 8);
    if (puVar3 == (undefined4 *)0x0) goto LAB_0006f30e;
  }
  else {
    *(char *)(iVar12 + 0x49) = *(char *)(iVar12 + 0x49) + '\x01';
    puVar3 = (undefined4 *)FUN_00060a38(param_1,param_3,param_2 + 8);
    *(char *)(iVar12 + 0x49) = *(char *)(iVar12 + 0x49) + -1;
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00049f50(param_1,*(undefined4 *)(param_2 + 0xc));
      goto LAB_0006f30e;
    }
  }
  if (puVar3[0x10] == 0) {
    if ((int)((uint)*(byte *)((int)puVar3 + 0x2a) << 0x1b) < 0) {
      iVar2 = FUN_00057de0(param_1,puVar3);
      if (iVar2 != 0) goto LAB_0006f30e;
      iVar2 = -1000000;
LAB_0006f366:
      local_44 = iVar2 << 4;
      pcVar16 = "sqlite_master";
    }
    else {
      pcVar16 = "sqlite_master";
      iVar2 = -1000000;
      local_44 = -16000000;
    }
  }
  else {
    iVar2 = FUN_00020c88(iVar12);
    if (((int)((uint)*(byte *)((int)puVar3 + 0x2a) << 0x1b) < 0) &&
       (iVar4 = FUN_00057de0(param_1,puVar3), iVar4 != 0)) goto LAB_0006f30e;
    if (iVar2 != 1) goto LAB_0006f366;
    local_44 = 0x10;
    pcVar16 = "sqlite_temp_master";
  }
  uVar14 = *(undefined4 *)(*(int *)(iVar12 + 0x10) + local_44);
  iVar4 = FUN_000356fc(param_1,9,pcVar16,0,uVar14);
  if (iVar4 != 0) goto LAB_0006f30e;
  if (param_3 == 0) {
    if ((int)((uint)*(byte *)((int)puVar3 + 0x2a) << 0x1b) < 0) {
      piVar11 = (int *)puVar3[0xe];
      while( true ) {
        if (piVar11 == (int *)0x0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x6f850);
          (*pcVar1)();
        }
        if (iVar12 == *piVar11) break;
        piVar11 = (int *)piVar11[6];
      }
      uVar6 = 0x1e;
      uVar15 = *(undefined4 *)(piVar11[1] + 4);
    }
    else {
      if (iVar2 == 1) {
        uVar6 = 0xd;
      }
      else {
        uVar6 = 0xb;
      }
      uVar15 = 0;
    }
  }
  else {
    uVar15 = 0;
    if (iVar2 == 1) {
      uVar6 = 0xf;
    }
    else {
      uVar6 = 0x11;
    }
  }
  iVar4 = FUN_000356fc(param_1,uVar6,*puVar3,uVar15,uVar14);
  if ((iVar4 != 0) || (iVar4 = FUN_000356fc(param_1,9,*puVar3,0,uVar14), iVar4 != 0))
  goto LAB_0006f30e;
  iVar4 = sqlite3_strnicmp(*puVar3,"sqlite_",7);
  if ((iVar4 == 0) && (iVar4 = sqlite3_strnicmp(*puVar3,"sqlite_stat",0xb), iVar4 != 0)) {
    FUN_000355e4(param_1,"table %s may not be dropped",*puVar3);
    goto LAB_0006f30e;
  }
  if (param_3 == 0) {
    if (puVar3[3] != 0) {
      FUN_000355e4(param_1,"use DROP VIEW to delete view %s",*puVar3);
      goto LAB_0006f30e;
    }
  }
  else if (puVar3[3] == 0) {
    FUN_000355e4(param_1,"use DROP TABLE to delete table %s",*puVar3);
    goto LAB_0006f30e;
  }
  if ((param_1[2] == 0) && (iVar4 = FUN_0002cfcc(param_1), iVar4 == 0)) goto LAB_0006f30e;
  FUN_00049f24(param_1,1,iVar2);
  FUN_0006f0ec(param_1,iVar2,&DAT_00081ee4,*puVar3);
  local_40 = *param_1;
  if ((*(int *)(local_40 + 0x18) << 0xc < 0) &&
     ((-1 < (int)((uint)*(byte *)((int)puVar3 + 0x2a) << 0x1b) && (puVar3[3] == 0)))) {
    local_3c = param_1[2];
    if (local_3c == 0) {
      local_3c = FUN_0002cfcc(param_1);
    }
    iVar4 = FUN_00017998(puVar3[0x10] + 0x38,*puVar3,auStack_2c);
    if ((iVar4 == 0) || (*(int *)(iVar4 + 8) == 0)) {
      for (iVar4 = puVar3[4]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4)) {
        if ((*(char *)(iVar4 + 0x18) != '\0') || (*(int *)(local_40 + 0x18) << 6 < 0)) {
          local_38 = FUN_0002ceb4(*(undefined4 *)(local_3c + 0xc));
          FUN_0002cf84(local_3c,0x41,1,local_38,0);
          *(undefined1 *)((int)param_1 + 0x96) = 1;
          uVar14 = FUN_00027fc4(local_40,param_2,0);
          FUN_00063e94(param_1,uVar14,0);
          *(undefined1 *)((int)param_1 + 0x96) = 0;
          if (-1 < *(int *)(local_40 + 0x18) << 6) goto LAB_0006f80c;
          goto LAB_0006f7ea;
        }
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x96) = 1;
      uVar14 = FUN_00027fc4(local_40,param_2,0);
      FUN_00063e94(param_1,uVar14,0);
      *(undefined1 *)((int)param_1 + 0x96) = 0;
      local_38 = *(uint *)(local_40 + 0x18) & 0x2000000;
      if (local_38 == 0) {
LAB_0006f80c:
        FUN_0002cf84(local_3c,0x41,0,*(int *)(local_3c + 0x88) + 2,0);
        FUN_0002d088(param_1,0x313,2,0,0xfffffffe,4);
LAB_0006f7ea:
        if ((local_38 != 0) && (iVar4 = *(int *)(*(int *)(local_3c + 0xc) + 0x4c), iVar4 != 0)) {
          local_40 = *param_1;
          *(undefined4 *)(iVar4 + ~local_38 * 4) = *(undefined4 *)(local_3c + 0x88);
          goto LAB_0006f42a;
        }
      }
    }
    local_40 = *param_1;
  }
LAB_0006f42a:
  local_3c = param_1[2];
  puVar9 = (undefined4 *)(*(int *)(local_40 + 0x10) + local_44);
  if (local_3c == 0) {
    local_3c = FUN_0002cfcc(param_1);
  }
  FUN_00049f24(param_1,1,iVar2);
  if ((int)((uint)*(byte *)((int)puVar3 + 0x2a) << 0x1b) < 0) {
    FUN_0002cf84(local_3c,0x98,0,0,0);
  }
  iVar4 = FUN_00020cb8(*param_1,*(undefined1 *)((int)param_1 + 0x96),puVar3);
  if (iVar4 != 0) {
    do {
      FUN_0006f154(param_1,iVar4);
      iVar4 = *(int *)(iVar4 + 0x20);
    } while (iVar4 != 0);
  }
  if ((int)((uint)*(byte *)((int)puVar3 + 0x2a) << 0x1c) < 0) {
    FUN_0006f064(param_1,"DELETE FROM %Q.sqlite_sequence WHERE name=%Q",*puVar9,*puVar3);
  }
  FUN_0006f064(param_1,"DELETE FROM %Q.%s WHERE tbl_name=%Q and type!=\'trigger\'",*puVar9,pcVar16,
               *puVar3);
  if (param_3 == 0) {
    if (-1 < (int)((uint)*(byte *)((int)puVar3 + 0x2a) << 0x1b)) {
      iVar17 = puVar3[7];
      local_38 = 0xfff0bdc0;
      iVar4 = 0;
      while( true ) {
        iVar10 = puVar3[2];
        iVar13 = iVar17;
        if (iVar17 < iVar4 || iVar4 == 0) goto joined_r0x0006f6e2;
        iVar13 = 0;
        if (iVar10 == 0) break;
        do {
          iVar7 = *(int *)(iVar10 + 0x2c);
          if ((iVar7 < iVar4 || iVar4 == 0) && (iVar13 < iVar7)) {
            iVar13 = iVar7;
          }
          iVar10 = *(int *)(iVar10 + 0x14);
joined_r0x0006f6e2:
        } while (iVar10 != 0);
        if (iVar13 == 0) break;
        if (puVar3[0x10] == 0) {
          uVar5 = local_38;
        }
        else {
          uVar5 = FUN_00020c88(*param_1);
        }
        FUN_0006f26c(param_1,iVar13,uVar5);
        iVar4 = iVar13;
      }
      goto LAB_0006f636;
    }
LAB_0006f4b2:
    uVar15 = *puVar3;
    uVar14 = FUN_0002cf84(local_3c,0x9a,iVar2,0,0);
    FUN_000274a4(local_3c,uVar14,uVar15,0);
  }
  else {
LAB_0006f636:
    if ((int)((uint)*(byte *)((int)puVar3 + 0x2a) << 0x1b) < 0) goto LAB_0006f4b2;
  }
  uVar15 = *puVar3;
  uVar14 = FUN_0002cf84(local_3c,0x8a,iVar2,0,0);
  FUN_000274a4(local_3c,uVar14,uVar15,0);
  FUN_0002d41c(*param_1,param_1[2],iVar2);
  iVar2 = *(int *)(*(int *)(local_40 + 0x10) + local_44 + 0xc);
  uVar8 = *(ushort *)(iVar2 + 0x4e);
  if ((int)((uint)uVar8 << 0x1e) < 0) {
    piVar11 = *(int **)(iVar2 + 0x10);
    if (piVar11 != (int *)0x0) {
      do {
        iVar2 = piVar11[2];
        if (*(int *)(iVar2 + 0xc) != 0) {
          FUN_00025d9c(local_40,iVar2 + 4,iVar2 + 0x22);
          *(undefined4 *)(iVar2 + 4) = 0;
          *(undefined2 *)(iVar2 + 0x22) = 0;
        }
        piVar11 = (int *)*piVar11;
      } while (piVar11 != (int *)0x0);
      iVar2 = *(int *)(*(int *)(local_40 + 0x10) + local_44 + 0xc);
      uVar8 = *(ushort *)(iVar2 + 0x4e);
    }
    *(ushort *)(iVar2 + 0x4e) = uVar8 & 0xfffd;
  }
LAB_0006f30e:
  FUN_00025b50(iVar12,param_2);
  return;
}
