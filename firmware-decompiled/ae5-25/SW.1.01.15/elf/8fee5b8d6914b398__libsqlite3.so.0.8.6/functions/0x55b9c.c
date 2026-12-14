// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_value_text、sqlite3_context_db_handle、sqlite3_snprintf、FUN_000554bc、FUN_00023e34，使用字符串 "cannot detach database %s"，并访问全局量 DAT_00082190，根据条件分支处理。
// 名称：FUN_00055b9c
// 地址：0x55b9c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00055b9c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 auStack_a8 [132];

  pbVar1 = (byte *)sqlite3_value_text(*param_3);
  iVar2 = sqlite3_context_db_handle(param_1);
  if (pbVar1 == (byte *)0x0) {
    pbVar1 = &DAT_00082190;
  }
  if (0 < *(int *)(iVar2 + 0x14)) {
    iVar8 = 0;
    puVar7 = *(undefined4 **)(iVar2 + 0x10);
    do {
      iVar3 = puVar7[1];
      if (iVar3 != 0) {
        pbVar4 = (byte *)*puVar7;
        uVar5 = (uint)*pbVar4;
        if ((&DAT_000842d0)[*pbVar1] == (&DAT_000842d0)[uVar5]) {
          pbVar6 = pbVar1;
          do {
            if (uVar5 == 0) {
              if (iVar8 < 2) {
                sqlite3_snprintf(0x80,auStack_a8,"cannot detach database %s",pbVar1);
              }
              else if (*(char *)(iVar2 + 0x43) == '\0') {
                sqlite3_snprintf(0x80,auStack_a8,"cannot DETACH database within transaction");
              }
              else {
                if ((*(char *)(iVar3 + 8) == '\0') && (*(int *)(iVar3 + 0x10) == 0)) {
                  FUN_000554bc();
                  puVar7[1] = 0;
                  puVar7[3] = 0;
                  FUN_00023e34(iVar2);
                  return;
                }
                sqlite3_snprintf(0x80,auStack_a8,"database %s is locked",pbVar1);
              }
              goto LAB_00055c2c;
            }
            pbVar4 = pbVar4 + 1;
            uVar5 = (uint)*pbVar4;
            pbVar6 = pbVar6 + 1;
          } while ((&DAT_000842d0)[uVar5] == (&DAT_000842d0)[*pbVar6]);
        }
      }
      iVar8 = iVar8 + 1;
      puVar7 = puVar7 + 4;
    } while (iVar8 != *(int *)(iVar2 + 0x14));
  }
  sqlite3_snprintf(0x80,auStack_a8,"no such database: %s",pbVar1);
LAB_00055c2c:
  sqlite3_result_error(param_1,auStack_a8,0xffffffff);
  return;
}
