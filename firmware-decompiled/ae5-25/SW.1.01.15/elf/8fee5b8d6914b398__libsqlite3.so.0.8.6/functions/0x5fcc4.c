// 功能：实现 sqlite3_exec：处理相关业务逻辑；调用 FUN_00034864、FUN_00031f9c、sqlite3_mutex_enter、FUN_000277f0、sqlite3_prepare_v2，操作全局量 DAT_00082190、LAB_0005fd9c，根据条件分支处理，包含循环遍历。
// 名称：sqlite3_exec
// 地址：0x5fcc4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_exec(int param_1,byte *param_2,code *param_3,undefined4 param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char *__s;
  size_t sVar8;
  void *__dest;
  void *__src;
  int iVar9;
  bool bVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  byte *local_30;
  int local_2c [2];

  local_2c[0] = 0;
  iVar2 = FUN_00034864();
  if (iVar2 == 0) {
    uVar3 = FUN_00031f9c(0x1ac2d);
    return uVar3;
  }
  if (param_2 == (byte *)0x0) {
    param_2 = &DAT_00082190;
  }
  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (*(int *)(param_1 + 0xf4) != 0) {
    FUN_000277f0(param_1);
  }
  do {
    if (*param_2 == 0) {
      uVar3 = 0;
      bVar10 = false;
      iVar2 = 0;
      goto LAB_0005fd9c;
    }
    while( true ) {
      local_2c[0] = 0;
      uVar3 = sqlite3_prepare_v2(param_1,param_2,0xffffffff,local_2c,&local_30);
      if (uVar3 != 0) goto LAB_0005fd8c;
      if (local_2c[0] != 0) break;
      param_2 = local_30;
      if (*local_30 == 0) {
        bVar10 = false;
        iVar2 = 0;
        goto LAB_0005fd40;
      }
    }
    iVar4 = sqlite3_column_count(local_2c[0]);
    iVar9 = iVar4 * 4;
    bVar10 = false;
    iVar7 = 0;
    iVar2 = 0;
LAB_0005fdc2:
    do {
      uVar13 = sqlite3_step(local_2c[0]);
      uVar3 = (uint)uVar13;
      if (param_3 != (code *)0x0) {
        if (uVar3 == 100) {
          if (!bVar10) goto LAB_0005fe82;
          iVar7 = iVar2 + iVar9;
          if (0 < iVar4) {
LAB_0005fe38:
            iVar11 = 0;
            do {
              iVar5 = sqlite3_column_text(local_2c[0],iVar11);
              *(int *)(iVar7 + iVar11 * 4) = iVar5;
              if ((iVar5 == 0) && (iVar5 = sqlite3_column_type(local_2c[0],iVar11), iVar5 != 5)) {
                if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
                  uVar3 = 100;
                  FUN_0001d574(param_1);
                  bVar10 = false;
                }
                else {
                  uVar3 = 100;
                  bVar10 = false;
                }
                goto LAB_0005fd9c;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar4);
          }
LAB_0005fee4:
          iVar11 = (*param_3)(param_4,iVar4,iVar7,iVar2);
          if (iVar11 == 0) {
            bVar10 = true;
            goto LAB_0005fdc2;
          }
        }
        else {
          bVar10 = (bool)(bVar10 ^ 1);
          if (uVar3 != 0x65) {
            bVar10 = false;
          }
          if ((!bVar10) || (-1 < *(int *)(param_1 + 0x18) << 0x17)) break;
LAB_0005fe82:
          iVar2 = FUN_0001d698(param_1,(int)((ulonglong)uVar13 >> 0x20),iVar4 * 8 + 1,0);
          if (iVar2 == 0) {
            bVar10 = uVar3 == 0xc0a;
            goto LAB_0005fd9c;
          }
          if (iVar4 < 1) {
            if (uVar3 == 100) {
              iVar7 = iVar2 + iVar9;
              goto LAB_0005fee4;
            }
          }
          else {
            puVar12 = (undefined4 *)(iVar2 + -4);
            iVar11 = 0;
            do {
              uVar6 = sqlite3_column_name(local_2c[0],iVar11);
              iVar11 = iVar11 + 1;
              puVar12 = puVar12 + 1;
              *puVar12 = uVar6;
            } while (iVar4 != iVar11);
            if (uVar3 == 100) {
              iVar7 = iVar2 + iVar9;
              goto LAB_0005fe38;
            }
          }
          iVar7 = (*param_3)(param_4,iVar4,iVar7,iVar2);
          if (iVar7 == 0) break;
        }
        uVar3 = 4;
        FUN_00056884(local_2c[0]);
        *(undefined4 *)(param_1 + 0x34) = 4;
        bVar10 = false;
        local_2c[0] = 0;
        FUN_000277f0(param_1,4);
        goto LAB_0005fd9c;
      }
    } while (uVar3 == 100);
    uVar3 = FUN_00056884(local_2c[0]);
    local_2c[0] = 0;
    bVar1 = (&DAT_000841c0)[*local_30];
    param_2 = local_30;
    while ((int)((uint)bVar1 << 0x1f) < 0) {
      param_2 = param_2 + 1;
      bVar1 = (&DAT_000841c0)[*param_2];
    }
    FUN_0001cfe0(param_1,iVar2);
  } while (uVar3 == 0);
LAB_0005fd8c:
  iVar2 = 0;
  bVar10 = uVar3 == 0xc0a;
LAB_0005fd9c:
  if (local_2c[0] != 0) {
    FUN_00056884();
  }
LAB_0005fd40:
  FUN_0001cfe0(param_1,iVar2);
  if (*(char *)(param_1 + 0x45) != '\0') {
    bVar10 = true;
  }
  if (bVar10) {
    uVar3 = FUN_00027830(param_1);
  }
  else {
    uVar3 = uVar3 & *(uint *)(param_1 + 0x38);
  }
  if (uVar3 == 0 || param_5 == (undefined4 *)0x0) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = 0;
    }
  }
  else {
    __s = (char *)sqlite3_errmsg(param_1);
    if (__s == (char *)0x0) {
      sVar8 = 1;
    }
    else {
      sVar8 = strlen(__s);
      sVar8 = (sVar8 & 0x3fffffff) + 1;
    }
    __dest = (void *)FUN_0001c430(sVar8,0);
    *param_5 = __dest;
    if (__dest == (void *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 7;
      uVar3 = 7;
      FUN_000277f0(param_1);
    }
    else {
      __src = (void *)sqlite3_errmsg(param_1);
      memcpy(__dest,__src,sVar8);
    }
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar3;
}
