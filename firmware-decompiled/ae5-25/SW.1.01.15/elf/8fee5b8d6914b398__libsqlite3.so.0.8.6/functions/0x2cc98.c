// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_user_data、sqlite3_malloc、sqlite3_result_error_nomem、sqlite3_value_dup、sqlite3_value_double，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002cc98
// 地址：0x2cc98
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002cc98(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined4 extraout_s1;

  puVar2 = (undefined4 *)sqlite3_user_data();
  iVar8 = (param_2 + (param_2 + 4) * 2) * 4;
  puVar3 = (undefined4 *)sqlite3_malloc(iVar8);
  if (puVar3 == (undefined4 *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  uVar4 = *puVar2;
  uVar5 = puVar2[1];
  uVar7 = puVar2[2];
  uVar9 = puVar2[3];
  puVar2 = puVar3 + (param_2 + 4) * 2;
  *puVar3 = 0x891245ab;
  puVar3[1] = uVar4;
  puVar3[2] = uVar5;
  puVar3[3] = uVar7;
  puVar3[4] = uVar9;
  puVar3[5] = param_2;
  puVar3[6] = puVar2;
  if (0 < param_2) {
    puVar10 = (undefined4 *)(param_3 + -4);
    puVar13 = (undefined8 *)(puVar3 + 8);
    puVar11 = puVar10 + param_2;
    bVar1 = false;
    while( true ) {
      iVar12 = (4 - param_3) + (int)puVar10;
      puVar10 = puVar10 + 1;
      uVar4 = sqlite3_value_dup(*puVar10);
      iVar6 = puVar3[6];
      *(undefined4 *)((int)puVar2 + iVar12) = uVar4;
      if (*(int *)(iVar6 + iVar12) == 0) {
        bVar1 = true;
      }
      uVar4 = sqlite3_value_double(*puVar10);
      *puVar13 = CONCAT44(extraout_s1,uVar4);
      puVar13 = puVar13 + 1;
      if (puVar10 == puVar11) break;
      puVar2 = (undefined4 *)puVar3[6];
    }
    if (bVar1) {
      sqlite3_result_error_nomem(param_1);
      FUN_00027580(puVar3);
      return;
    }
  }
  sqlite3_result_blob(param_1,puVar3,iVar8,0x27581);
  return;
}
