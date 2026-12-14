// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_reset、FUN_00021ea8、sqlite3_malloc、memset、sqlite3_free，操作全局量 LAB_00072618、LAB_00072666，根据条件分支处理，包含循环遍历。
// 名称：FUN_000723b4
// 地址：0x723b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000723b4(int param_1,int param_2,int param_3,uint param_4,void *param_5,size_t param_6,
                int param_7,int param_8,int param_9)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *__s;
  int iVar6;
  void *pvVar7;
  uint uVar8;
  size_t sVar9;
  uint uVar10;
  void *pvVar11;
  size_t sVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 *local_50;
  undefined4 local_3c;
  undefined8 local_38;
  undefined8 local_30;

  if ((int)param_4 < 0) {
    if (*(int *)(param_1 + 0xfc) == 0) {
LAB_00072618:
      if (param_4 == 0xffffffff) {
        sqlite3_reset();
        return 0;
      }
    }
    else {
      iVar3 = param_3 * 0x18 + *(int *)(param_1 + 0xfc);
      if (param_7 == 0 && param_8 == 0) {
        local_30._0_4_ = (int *)FUN_00021ea8(iVar3 + 4,param_5,param_6);
        if ((int *)local_30 == (int *)0x0) goto LAB_00072618;
        __s = (undefined4 *)sqlite3_malloc(0x68);
        if (__s == (undefined4 *)0x0) goto LAB_00072666;
        memset(__s + 1,0,100);
        *__s = 0x7fffffff;
        __s[0xe] = __s + 0x18;
        __s[0x18] = (int *)local_30;
      }
      else {
        local_30._0_4_ = *(int **)(iVar3 + 0xc);
        if ((int *)local_30 == (int *)0x0) {
          sqlite3_free();
          goto LAB_00072618;
        }
        sVar12 = 0;
        sVar9 = 0;
        pvVar11 = (void *)0x0;
        do {
          pvVar7 = pvVar11;
          if ((param_6 == 0) ||
             (((int)param_6 <= ((int *)local_30)[4] &&
              (iVar3 = memcmp((void *)((int *)local_30)[3],param_5,param_6), iVar3 == 0)))) {
            if (sVar12 == sVar9) {
              sVar12 = sVar12 + 0x10;
              pvVar7 = (void *)sqlite3_realloc(pvVar11,sVar12 * 4);
              if (pvVar7 == (void *)0x0) goto LAB_000726aa;
            }
            *(int **)((int)pvVar7 + sVar9 * 4) = (int *)local_30;
            sVar9 = sVar9 + 1;
          }
          local_30._0_4_ = (int *)*(int *)local_30;
          pvVar11 = pvVar7;
        } while ((int *)local_30 != (int *)0x0);
        if ((int)sVar9 < 2) {
          if (sVar9 == 0) {
            sqlite3_free(pvVar7);
            goto LAB_00072618;
          }
          sVar9 = 1;
        }
        else {
          qsort(pvVar7,sVar9,4,FUN_0001bd98 + 1);
        }
        sVar9 = (sVar9 + 0x19) * 4;
        __s = (undefined4 *)sqlite3_malloc(sVar9);
        if (__s == (undefined4 *)0x0) {
LAB_000726aa:
          sqlite3_free(pvVar11);
LAB_00072666:
          sqlite3_reset(0);
          return 7;
        }
        memset(__s,0,sVar9);
        *__s = 0x7fffffff;
        __s[0xe] = __s + 0x18;
        memcpy(__s + 0x18,pvVar7,sVar9 - 100);
        sqlite3_free(pvVar7);
      }
      iVar3 = FUN_0005699c(param_9,param_9 + 4,__s);
      lVar13 = CONCAT44(local_30._4_4_,(int *)local_30);
      if ((param_4 == 0xffffffff) || (iVar3 != 0)) {
        local_30._0_4_ = (int *)0x0;
        goto LAB_000725f4;
      }
    }
    local_30._0_4_ = (int *)0x0;
    iVar3 = FUN_0006ecf4(param_1,0xd,&local_30);
    if (iVar3 != 0) goto LAB_00072636;
    lVar13 = ((longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 + (longlong)param_3) * 0x400;
    sqlite3_bind_int64((int *)local_30,1,(int)lVar13,(int)((ulonglong)lVar13 >> 0x20));
    lVar13 = ((longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 + (longlong)param_3) * 0x400 +
             0x3ff;
    sqlite3_bind_int64((int *)local_30,2,(int)lVar13,(int)((ulonglong)lVar13 >> 0x20));
  }
  else {
    local_30._0_4_ = (int *)0x0;
    iVar3 = FUN_0006ecf4(param_1,0xc,&local_30);
    if (iVar3 != 0) {
LAB_00072636:
      lVar13 = CONCAT44(local_30._4_4_,(int *)local_30);
      goto LAB_000725f4;
    }
    lVar13 = (longlong)*(int *)(param_1 + 0xf8) * (longlong)param_2 + (longlong)param_3;
    uVar10 = (uint)lVar13;
    uVar8 = uVar10 * 0x400;
    sqlite3_bind_int64((int *)local_30,1,uVar8 + param_4,
                       ((int)((ulonglong)lVar13 >> 0x20) << 10 | uVar10 >> 0x16) +
                       ((int)param_4 >> 0x1f) + (uint)CARRY4(uVar8,param_4));
  }
  uVar2 = (int *)local_30;
  local_50 = &local_30;
  do {
    iVar3 = sqlite3_step(uVar2);
    lVar13 = local_30;
    if (iVar3 != 100) break;
    local_3c = 0;
    lVar13 = sqlite3_column_int64(uVar2,1);
    local_38 = lVar13;
    lVar13 = sqlite3_column_int64(uVar2,2);
    local_30 = lVar13;
    uVar14 = sqlite3_column_int64(uVar2,3);
    uVar4 = sqlite3_column_bytes(uVar2,4);
    uVar5 = sqlite3_column_blob(uVar2,4);
    lVar1 = local_38;
    if (param_5 != (void *)0x0 && local_38 != 0) {
      if (param_7 == 0) {
        iVar3 = FUN_00066820(param_1,param_5,param_6,uVar5,uVar4,&local_38,0);
        lVar13 = local_30;
        if (iVar3 != 0) break;
        lVar1 = local_38;
        if (param_8 == 0) {
          local_30 = local_38;
        }
      }
      else {
        iVar3 = FUN_00066820(param_1,param_5,param_6,uVar5,uVar4,&local_38,local_50);
        lVar13 = local_30;
        lVar1 = local_38;
        if (iVar3 != 0) break;
      }
    }
    local_38._4_4_ = (undefined4)((ulonglong)lVar1 >> 0x20);
    local_38._0_4_ = (undefined4)lVar1;
    iVar3 = FUN_00028d94(*(int *)(param_9 + 4) + 1,param_7 == 0 && param_8 == 0,(undefined4)local_38
                         ,local_38._4_4_,local_30,uVar14,uVar5,uVar4,&local_3c);
    local_38 = lVar1;
    lVar13 = local_30;
    if (iVar3 != 0) break;
    iVar3 = FUN_0005699c(param_9,param_9 + 4,local_3c);
    lVar13 = local_30;
  } while (iVar3 == 0);
  local_30._0_4_ = (int *)uVar2;
LAB_000725f4:
  iVar6 = sqlite3_reset((int *)local_30);
  local_30 = lVar13;
  if (iVar3 == 0x65) {
    iVar3 = iVar6;
  }
  return iVar3;
}
