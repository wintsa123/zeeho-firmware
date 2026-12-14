// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、sqlite3_value_int、sqlite3_value_blob、FUN_00022510、sqlite3_snprintf，使用字符串 "%s {%s}"，并访问全局量 DAT_0007eb98，根据条件分支处理。
// 名称：FUN_0003f83c
// 地址：0x3f83c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003f83c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  double dVar8;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 local_440;
  double local_438;
  float local_430 [10];
  undefined1 auStack_408 [20];
  byte local_3f4;
  char local_3f2;
  char acStack_228 [516];

  local_458 = 0;
  uStack_450 = 0;
  local_448 = 0;
  local_440 = 0;
  memset(auStack_408,0,0x1e0);
  local_3f4 = sqlite3_value_int(*param_3);
  local_3f2 = (local_3f4 + 1) * '\b';
  iVar1 = sqlite3_value_blob(param_3[1]);
  local_440 = CONCAT44(local_440._4_4_,iVar1);
  if (CONCAT11(*(undefined1 *)(iVar1 + 2),*(undefined1 *)(iVar1 + 3)) == 0) {
    iVar1 = 0;
  }
  else {
    iVar5 = 0;
    iVar4 = 0;
    do {
      FUN_00022510(auStack_408,&local_458,iVar5,&local_438);
      dVar8 = local_438;
      sqlite3_snprintf(0x200,acStack_228,&DAT_0007eb98);
      sVar2 = strlen(acStack_228);
      uVar3 = 0;
      if (local_3f4 != 0) {
        pfVar6 = local_430;
        iVar1 = 0;
        uVar3 = (uint)local_3f4;
        do {
          fVar7 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          iVar1 = iVar1 + 1;
          dVar8 = (double)fVar7;
          sqlite3_snprintf(0x200 - sVar2,acStack_228 + sVar2,&DAT_0007fe68,uVar3,dVar8);
          sVar2 = strlen(acStack_228);
          uVar3 = (uint)local_3f4;
        } while (iVar1 < (int)(uVar3 * 2));
      }
      if (iVar4 == 0) {
        iVar1 = sqlite3_mprintf(&DAT_0007fe74,acStack_228);
      }
      else {
        iVar1 = sqlite3_mprintf("%s {%s}",iVar4,acStack_228,uVar3,dVar8);
        sqlite3_free(iVar4);
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar1;
    } while (iVar5 < (int)(uint)CONCAT11(*(undefined1 *)((int)local_440 + 2),
                                         *(undefined1 *)((int)local_440 + 3)));
  }
  sqlite3_result_text(param_1,iVar1,0xffffffff,sqlite3_free);
  return;
}
