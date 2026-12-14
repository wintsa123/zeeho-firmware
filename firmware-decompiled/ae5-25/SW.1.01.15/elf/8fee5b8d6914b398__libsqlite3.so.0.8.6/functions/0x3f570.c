// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_user_data、sqlite3_value_text、sqlite3_value_bytes、sqlite3_context_db_handle、sqlite3_db_config，使用字符串 "fts3tokenize disabled"，并访问全局量 LAB_0003f5ba，根据条件分支处理。
// 名称：FUN_0003f570
// 地址：0x3f570
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003f570(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int local_28;
  int local_24;

  local_28 = 0;
  uVar1 = sqlite3_user_data();
  iVar2 = sqlite3_value_text(*param_3);
  iVar3 = sqlite3_value_bytes(*param_3);
  if (param_2 == 2) {
    uVar4 = sqlite3_context_db_handle(param_1);
    local_24 = 0;
    sqlite3_db_config(uVar4,0x3ec,0xffffffff,&local_24);
    if (local_24 == 0) {
      sqlite3_result_error(param_1,"fts3tokenize disabled",0xffffffff);
      return;
    }
    iVar5 = sqlite3_value_bytes(param_3[1]);
    if (iVar2 == 0 || iVar5 != 4) {
      sqlite3_result_error(param_1,"argument type mismatch",0xffffffff);
      return;
    }
    piVar6 = (int *)sqlite3_value_blob(param_3[1]);
    local_28 = *piVar6;
    iVar2 = FUN_000296f0(uVar1,iVar2,iVar3 + 1);
    if (local_28 == iVar2) {
      sqlite3_result_error(param_1,"out of memory",0xffffffff);
    }
LAB_0003f5ba:
    sqlite3_result_blob(param_1,&local_28,4,0xffffffff);
  }
  else {
    if (iVar2 == 0) {
LAB_0003f5b6:
      if (local_28 != 0) goto LAB_0003f5ba;
    }
    else {
      iVar3 = FUN_00021ea8(uVar1,iVar2,iVar3 + 1);
      if (iVar3 != 0) {
        local_28 = *(int *)(iVar3 + 8);
        goto LAB_0003f5b6;
      }
      local_28 = 0;
    }
    uVar1 = sqlite3_mprintf("unknown tokenizer: %s",iVar2);
    sqlite3_result_error(param_1,uVar1,0xffffffff);
    sqlite3_free(uVar1);
  }
  return;
}
