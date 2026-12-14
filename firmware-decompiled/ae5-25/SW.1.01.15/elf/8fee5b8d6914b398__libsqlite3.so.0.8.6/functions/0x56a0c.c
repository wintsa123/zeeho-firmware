// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_000569d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00056a0c
// 地址：0x56a0c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00056a0c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  do {
    iVar1 = param_1;
    if (iVar1 == 0) {
      return;
    }
    param_1 = *(int *)(iVar1 + 0xc);
  } while ((*(int *)(iVar1 + 0xc) != 0) ||
          (param_1 = *(int *)(iVar1 + 0x10), *(int *)(iVar1 + 0x10) != 0));
  uVar7 = 0;
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  while( true ) {
    puVar5 = *(undefined4 **)(iVar1 + 0x14);
    iVar6 = *(int *)(iVar1 + 8);
    if (puVar5 != (undefined4 *)0x0) {
      sqlite3_free(*puVar5);
      if (puVar5[6] != 0) {
        sqlite3_free(puVar5[7]);
      }
      *puVar5 = uVar7;
      puVar5[1] = uVar8;
      puVar5[2] = uVar9;
      puVar5[3] = uVar10;
      puVar5[4] = uVar7;
      puVar5[5] = uVar8;
      puVar5[6] = uVar9;
      puVar5[7] = uVar10;
      puVar5[8] = uVar7;
      puVar5[9] = uVar8;
      if (0 < (int)puVar5[0x10]) {
        iVar4 = 0;
        puVar2 = puVar5;
        do {
          iVar3 = puVar2[0x17];
          iVar4 = iVar4 + 1;
          if (iVar3 != 0) {
            FUN_000569d8(iVar3);
          }
          sqlite3_free(iVar3);
          iVar3 = puVar5[0x10];
          puVar2[0x17] = 0;
          puVar2 = puVar2 + 6;
        } while (iVar4 < iVar3);
      }
    }
    sqlite3_free(*(undefined4 *)(iVar1 + 0x28));
    sqlite3_free(iVar1);
    if (iVar6 == 0) break;
    if ((*(int *)(iVar6 + 0xc) == iVar1) &&
       (iVar4 = *(int *)(iVar6 + 0x10), *(int *)(iVar6 + 0x10) != 0)) {
      do {
        do {
          iVar1 = iVar4;
          iVar4 = *(int *)(iVar1 + 0xc);
        } while (*(int *)(iVar1 + 0xc) != 0);
        iVar4 = *(int *)(iVar1 + 0x10);
      } while (*(int *)(iVar1 + 0x10) != 0);
    }
    else {
      iVar1 = iVar6;
    }
  }
  return;
}
