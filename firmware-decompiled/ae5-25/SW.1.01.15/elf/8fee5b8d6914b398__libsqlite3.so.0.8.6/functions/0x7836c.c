// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_value_type、sqlite3_value_int64、FUN_0007818c、sqlite3_value_double、sqlite3_value_int，操作全局量 LAB_0007844c、LAB_00078442，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007836c
// 地址：0x7836c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007836c(int param_1,int param_2,undefined4 *param_3,longlong *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_s1;
  double dVar8;
  undefined4 extraout_s1_00;
  float fVar9;
  double dVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined4 local_64;
  undefined8 local_60;
  float local_58 [10];

  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  local_60._0_4_ = 0;
  local_60._4_4_ = 0;
  if (param_2 < 2) {
    iVar6 = sqlite3_value_type(*param_3);
    if (iVar6 == 5) {
      iVar6 = 0;
    }
    else {
      uVar11 = sqlite3_value_int64(*param_3);
      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
      iVar6 = FUN_0007818c(param_1,uVar7,(int)uVar11,uVar7);
    }
    goto LAB_0007844c;
  }
  if (*(char *)(param_1 + 0x15) == '\0') {
    if (4 < param_2) {
      iVar6 = 1;
      puVar2 = &local_60;
      puVar5 = param_3;
      do {
        uVar7 = sqlite3_value_double(puVar5[3]);
        dVar8 = (double)CONCAT44(extraout_s1,uVar7);
        fVar9 = (float)dVar8;
        if (dVar8 < (double)fVar9) {
          if (0.0 <= dVar8) {
            dVar10 = 0.9999998807907104;
          }
          else {
            dVar10 = 1.0000001192092896;
          }
          fVar9 = (float)(dVar8 * dVar10);
        }
        *(float *)(puVar2 + 1) = fVar9;
        uVar7 = sqlite3_value_double(puVar5[4]);
        dVar8 = (double)CONCAT44(extraout_s1_00,uVar7);
        fVar9 = (float)dVar8;
        if ((double)fVar9 < dVar8) {
          if (0.0 <= dVar8) {
            dVar10 = 1.0000001192092896;
          }
          else {
            dVar10 = 0.9999998807907104;
          }
          fVar9 = (float)(dVar8 * dVar10);
        }
        *(float *)((int)puVar2 + 0xc) = fVar9;
        if (fVar9 < *(float *)(puVar2 + 1)) goto LAB_00078442;
        iVar6 = iVar6 + 2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 2;
      } while ((param_2 - 5U & 0xfffffffe) + 3 != iVar6);
    }
  }
  else if (4 < param_2) {
    iVar6 = 1;
    piVar3 = (int *)&local_60;
    puVar5 = param_3;
    do {
      piVar4 = piVar3 + 2;
      iVar1 = sqlite3_value_int(puVar5[3]);
      uVar7 = puVar5[4];
      *piVar4 = iVar1;
      iVar1 = sqlite3_value_int(uVar7);
      piVar3[3] = iVar1;
      if (iVar1 < *piVar4) goto LAB_00078442;
      iVar6 = iVar6 + 2;
      piVar3 = piVar4;
      puVar5 = puVar5 + 2;
    } while (iVar6 != (param_2 - 5U & 0xfffffffe) + 3);
  }
  iVar6 = sqlite3_value_type(param_3[2]);
  if (iVar6 == 5) {
    iVar6 = sqlite3_value_type(*param_3);
    if (iVar6 != 5) {
      uVar11 = sqlite3_value_int64(*param_3);
      uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
      iVar6 = FUN_0007818c(param_1,uVar7,(int)uVar11,uVar7);
      if (iVar6 != 0) goto LAB_0007844c;
    }
    local_64 = 0;
    sqlite3_bind_null(*(undefined4 *)(param_1 + 0x48),1);
    sqlite3_bind_null(*(undefined4 *)(param_1 + 0x48),2);
    sqlite3_step(*(undefined4 *)(param_1 + 0x48));
    iVar6 = sqlite3_reset(*(undefined4 *)(param_1 + 0x48));
    local_60 = sqlite3_last_insert_rowid(*(undefined4 *)(param_1 + 0xc));
    *param_4 = local_60;
    if (iVar6 != 0) goto LAB_0007844c;
  }
  else {
    local_60 = sqlite3_value_int64(param_3[2]);
    iVar6 = sqlite3_value_type(*param_3);
    if (iVar6 == 5) {
LAB_00078570:
      sqlite3_bind_int64(*(undefined4 *)(param_1 + 0x44),1);
      iVar1 = sqlite3_step(*(undefined4 *)(param_1 + 0x44));
      iVar6 = sqlite3_reset(*(undefined4 *)(param_1 + 0x44));
      if (iVar1 == 100) {
        uVar11 = sqlite3_vtab_on_conflict(*(undefined4 *)(param_1 + 0xc));
        if ((int)uVar11 != 5) {
          iVar6 = FUN_0006ee3c(param_1,0);
          goto LAB_0007844c;
        }
        iVar6 = FUN_0007818c(param_1,(int)((ulonglong)uVar11 >> 0x20),(int)local_60,local_60._4_4_);
      }
      iVar1 = sqlite3_value_type(*param_3);
      if (iVar1 != 5) {
        uVar11 = sqlite3_value_int64(*param_3);
        uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar6 = FUN_0007818c(param_1,uVar7,(int)uVar11,uVar7);
      }
joined_r0x000785f6:
      if (iVar6 != 0) goto LAB_0007844c;
    }
    else {
      lVar12 = sqlite3_value_int64(*param_3);
      if (local_60 != lVar12) goto LAB_00078570;
      iVar6 = sqlite3_value_type(*param_3);
      if (iVar6 != 5) {
        uVar11 = sqlite3_value_int64(*param_3);
        uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
        iVar6 = FUN_0007818c(param_1,uVar7,(int)uVar11,uVar7);
        goto joined_r0x000785f6;
      }
    }
    local_64 = 0;
    *param_4 = local_60;
  }
  iVar6 = FUN_0007654c(param_1,&local_60,0,&local_64);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    iVar6 = FUN_00077558(param_1,local_64,&local_60,0);
    iVar1 = FUN_000764cc(param_1,local_64);
    if (iVar6 == 0) {
      iVar6 = iVar1;
    }
  }
LAB_0007844c:
  iVar1 = *(int *)(param_1 + 0x24) + -1;
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 == 0) {
    FUN_00056e10(param_1);
    return iVar6;
  }
  return iVar6;
LAB_00078442:
  iVar6 = FUN_0006ee3c(param_1,iVar6);
  goto LAB_0007844c;
}
