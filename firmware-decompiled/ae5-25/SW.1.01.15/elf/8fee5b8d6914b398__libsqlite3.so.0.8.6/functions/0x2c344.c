// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_value_int、sqlite3_context_db_handle、FUN_0001d698、sqlite3_result_error_nomem、sqlite3_result_blob，操作全局量 LAB_0001d204_1，根据条件分支处理。
// 名称：FUN_0002c344
// 地址：0x2c344
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002c344(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = sqlite3_value_int(*param_3);
  uVar2 = sqlite3_value_int(param_3[1]);
  uVar3 = sqlite3_context_db_handle(param_1);
  puVar4 = (undefined4 *)FUN_0001d698();
  if (puVar4 == (undefined4 *)0x0) {
    sqlite3_result_error_nomem(param_1);
    return;
  }
  puVar4[0xd] = uVar3;
  puVar4[2] = iVar1;
  puVar4[6] = puVar4 + 0xe;
  *puVar4 = 0;
  puVar4[3] = uVar2;
  puVar4[5] = puVar4 + 0xe + (iVar1 + 1U & 0xfffffffe);
  sqlite3_result_blob(param_1,puVar4,0x38,&LAB_0001d204_1);
  return;
}
