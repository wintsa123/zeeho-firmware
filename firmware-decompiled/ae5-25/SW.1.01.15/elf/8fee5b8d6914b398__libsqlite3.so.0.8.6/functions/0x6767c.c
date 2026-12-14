// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000675f0、FUN_00066de4、FUN_00028e5c、sqlite3_free，操作全局量 LAB_000676e4、LAB_000677da，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006767c
// 地址：0x6767c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0006767c(int param_1,undefined4 *param_2,int param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *__dest;
  void *pvVar4;
  void **ppvVar5;
  void **__s;
  int iVar6;
  void *pvVar7;
  void *local_c0;
  void *pvStack_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  int local_b0;
  uint local_ac;
  void *local_a8;
  int local_a4 [14];
  void *local_6c;
  void *local_68 [15];
  void *local_2c;

  __s = &local_a8;
  iVar6 = param_2[5];
  memset(__s,0,0x80);
  if (param_2[2] == 0) {
    local_ac = 3;
  }
  else {
    local_ac = 0xb;
  }
  if (param_2[3] != 0) {
    local_ac = local_ac | 0x20;
  }
  if (param_3 < *(int *)(param_1 + 0x18)) {
    local_ac = local_ac | 4;
  }
  local_b8 = *param_2;
  local_b4 = param_2[1];
  *(undefined4 **)(iVar6 + 0xc) = &local_b8;
  local_b0 = param_3;
  iVar1 = FUN_000675f0(param_1,iVar6);
  if (iVar1 == 0) {
    __dest = (void *)0x0;
LAB_000676e4:
    do {
      iVar2 = FUN_00066de4(param_1,iVar6);
      while( true ) {
        if (iVar2 != 100) {
          iVar1 = iVar2;
          if (iVar2 != 0) goto LAB_000677da;
          pvVar3 = (void *)0x0;
          pvVar7 = (void *)0x0;
          ppvVar5 = __s;
          goto LAB_0006777e;
        }
        pvVar7 = *(void **)(iVar6 + 0x30);
        pvVar3 = *(void **)(iVar6 + 0x34);
        if (__dest == (void *)0x0) break;
        pvVar4 = pvVar7;
        ppvVar5 = __s;
        iVar1 = 0;
        while( true ) {
          iVar2 = iVar1;
          iVar1 = FUN_00028e5c(*(undefined1 *)(param_1 + 0xe7),pvVar4,pvVar3,__dest,ppvVar5[0x10],
                               &local_c0,&pvStack_bc);
          if (iVar1 != 0) {
            if (pvVar7 != pvVar4) {
              sqlite3_free();
            }
            __dest = local_a8;
            goto LAB_000677da;
          }
          if (pvVar7 != pvVar4) {
            sqlite3_free();
          }
          sqlite3_free(__dest);
          __dest = local_a8;
          *ppvVar5 = (void *)0x0;
          if (iVar2 == 0xf) break;
          __dest = ppvVar5[1];
          pvVar3 = pvStack_bc;
          pvVar4 = local_c0;
          ppvVar5 = ppvVar5 + 1;
          iVar1 = iVar2 + 1;
          if (__dest == (void *)0x0) {
            local_a4[iVar2] = (int)local_c0;
            local_68[iVar2 + 1] = pvStack_bc;
            __dest = local_a8;
            goto LAB_000676e4;
          }
        }
        local_6c = local_c0;
        local_2c = pvStack_bc;
        iVar2 = FUN_00066de4(param_1,iVar6);
      }
      __dest = (void *)sqlite3_malloc((int)pvVar3 + 0xb);
      local_a8 = __dest;
      local_68[0] = pvVar3;
      if (__dest == (void *)0x0) goto LAB_0006783c;
      memcpy(__dest,pvVar7,(size_t)pvVar3);
    } while( true );
  }
  __dest = (void *)0x0;
LAB_000677da:
  while (sqlite3_free(__dest), __s != &local_6c) {
    __s = __s + 1;
    __dest = *__s;
  }
LAB_000677ee:
  FUN_000569d8(iVar6);
  sqlite3_free(iVar6);
  param_2[5] = 0;
  return iVar1;
LAB_0006777e:
  if (__dest != (void *)0x0) {
    if (pvVar7 == (void *)0x0) {
      *ppvVar5 = (void *)0x0;
      pvVar3 = ppvVar5[0x10];
      pvVar7 = __dest;
    }
    else {
      iVar1 = FUN_00028e5c(*(undefined1 *)(param_1 + 0xe7),__dest,ppvVar5[0x10],pvVar7,pvVar3,
                           &pvStack_bc,&local_c0);
      if (iVar1 != 0) {
        sqlite3_free(pvVar7);
        __dest = local_a8;
        goto LAB_000677da;
      }
      sqlite3_free(__dest);
      sqlite3_free(pvVar7);
      *ppvVar5 = (void *)0x0;
      pvVar3 = local_c0;
      pvVar7 = pvStack_bc;
    }
  }
  if (ppvVar5 + 1 == local_68) goto LAB_00067830;
  ppvVar5 = ppvVar5 + 1;
  __dest = *ppvVar5;
  goto LAB_0006777e;
LAB_00067830:
  *param_5 = pvVar7;
  *param_4 = (int)pvVar3;
  iVar1 = iVar2;
  goto LAB_000677ee;
LAB_0006783c:
  iVar1 = 7;
  goto LAB_000677da;
}
