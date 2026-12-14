// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_malloc、FUN_0006ecf4、sqlite3_bind_int、sqlite3_step、sqlite3_column_blob，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00074560
// 地址：0x74560
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00074560(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint *__s;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  int iVar11;
  byte *pbVar12;
  uint *puVar13;
  undefined8 uVar14;
  undefined4 local_34;
  uint local_30 [3];

  if (*param_1 != 0) {
    return;
  }
  iVar6 = *(int *)(param_2 + 0x18);
  iVar11 = iVar6 + 2;
  __s = (uint *)sqlite3_malloc(iVar11 * 0xe);
  if (__s == (uint *)0x0) {
    *param_1 = 7;
    return;
  }
  iVar3 = FUN_0006ecf4(param_2,0x16,&local_34,0);
  if (iVar3 == 0) {
    sqlite3_bind_int(local_34,1,0);
    iVar3 = sqlite3_step(local_34);
    if (iVar3 == 100) {
      iVar3 = sqlite3_column_blob(local_34,0);
      sqlite3_column_bytes(local_34,0);
      if (0 < iVar11) {
        puVar13 = __s + -1;
        puVar4 = local_30;
        iVar8 = 0;
        do {
          uVar14 = FUN_00019a6c(iVar3 + iVar8,puVar4);
          puVar4 = (uint *)((ulonglong)uVar14 >> 0x20);
          puVar13 = puVar13 + 1;
          *puVar13 = local_30[0];
          iVar8 = iVar8 + (int)uVar14;
        } while (puVar13 != __s + iVar6 + 1);
      }
    }
    else {
      memset(__s,0,iVar11 * 4);
    }
    iVar3 = sqlite3_reset(local_34);
    if (iVar3 == 0) {
      if ((param_5 < 0) && (*__s < (uint)-param_5)) {
        uVar7 = 0;
      }
      else {
        uVar7 = *__s + param_5;
      }
      *__s = uVar7;
      if (-1 < *(int *)(param_2 + 0x18)) {
        piVar10 = (int *)(param_3 + -4);
        puVar13 = (uint *)(param_4 + -4);
        iVar3 = 0;
        puVar4 = __s;
        do {
          piVar10 = piVar10 + 1;
          uVar7 = 0;
          puVar4 = puVar4 + 1;
          iVar3 = iVar3 + 1;
          puVar13 = puVar13 + 1;
          if (*puVar13 <= *piVar10 + *puVar4) {
            uVar7 = (*piVar10 + *puVar4) - *puVar13;
          }
          *puVar4 = uVar7;
        } while (iVar3 <= *(int *)(param_2 + 0x18));
      }
      pbVar9 = (byte *)0x0;
      if (0 < iVar11) {
        puVar4 = __s + -1;
        pbVar9 = (byte *)0x0;
        do {
          pbVar12 = (byte *)((int)(__s + iVar11) + (int)pbVar9);
          puVar4 = puVar4 + 1;
          uVar7 = *puVar4;
          pbVar2 = pbVar12;
          do {
            pbVar5 = pbVar2;
            bVar1 = (byte)uVar7;
            uVar7 = uVar7 >> 7;
            *pbVar5 = bVar1 | 0x80;
            pbVar2 = pbVar5 + 1;
          } while (uVar7 != 0);
          pbVar9 = pbVar5 + 1 + ((int)pbVar9 - (int)pbVar12);
          *pbVar5 = bVar1 & 0x7f;
        } while (__s + iVar6 + 1 != puVar4);
      }
      iVar6 = FUN_0006ecf4(param_2,0x17,&local_34,0);
      if (iVar6 == 0) {
        sqlite3_bind_int(local_34,1,0);
        sqlite3_bind_blob(local_34,2,__s + iVar11,pbVar9,0);
        sqlite3_step(local_34);
        iVar6 = sqlite3_reset(local_34);
        *param_1 = iVar6;
        sqlite3_free(__s);
        return;
      }
      sqlite3_free(__s);
      *param_1 = iVar6;
      return;
    }
  }
  sqlite3_free(__s);
  *param_1 = iVar3;
  return;
}
