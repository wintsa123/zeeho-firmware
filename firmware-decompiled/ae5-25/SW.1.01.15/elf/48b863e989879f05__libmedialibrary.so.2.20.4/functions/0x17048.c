// 功能：实现 db_open：中止执行流程或报告断言失败；调用 sqlite3_open、__android_log_print、sqlite3_extended_result_codes、malloc、memset，使用字符串 "database"，并访问全局量 DAT_0002eb50，根据条件分支处理。
// 名称：db_open
// 地址：0x17048
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

int db_open(undefined4 param_1)

{
  int iVar1;
  char *param0;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_24;
  undefined4 local_20;
  int local_1c [2];

  local_24 = 0;
  iVar1 = sqlite3_open(param_1,&local_24);
  if (iVar1 != 0) {
    __android_log_print(6,"database","%s error ->%s","db_open",param_1);
  }
  iVar1 = sqlite3_extended_result_codes(local_24,1);
  if (iVar1 != 0) {
    __android_log_print(6,"database","%s extended_result_codes error","db_open");
  }
  iVar1 = local_24;
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","create_table");
  }
  else {
    memset(param0,0,0x800);
    snprintf(param0,0x800,"CREATE TABLE %s ("," mediaItemList ");
    iVar3 = 0;
    puVar4 = &DAT_0002eb50;
    do {
      if ((char *)*puVar4 != (char *)0x0) {
        strcat(param0,(char *)*puVar4);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 0x1c);
    strcat(param0,");");
    local_20 = 0;
    iVar3 = sqlite3_exec(iVar1,param0,0,0,&local_20);
    if (iVar3 == 0) {
      db_set_version(iVar1,"0");
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("db","mediaLibrary/mediaLibrary/database.cpp",0x61,
                      "void set_vacuum_mode(sqlite3*, VacuumMode)");
      }
      pcVar2 = malloc(0x800);
      if (pcVar2 == (char *)0x0) {
        __android_log_print(6,"database","%s error:  malloc buf failed!","set_vacuum_mode");
      }
      else {
        memset(pcVar2,0,0x800);
        local_1c[0] = iVar3;
        snprintf(pcVar2,0x800,"PRAGMA auto_vacuum = %d;",1);
        iVar3 = sqlite3_exec(iVar1,pcVar2,0,0,local_1c);
        if (iVar3 != 0) {
          __android_log_print(6,"database","%s error: %s","set_vacuum_mode",local_1c[0]);
          sqlite3_free(local_1c[0]);
        }
        free(pcVar2);
      }
      local_1c[0] = 0;
      pcVar2 = malloc(0x800);
      if (pcVar2 == (char *)0x0) {
        __android_log_print(6,"database","%s error:  malloc buf failed!","set_sync_mode");
      }
      else {
        memset(pcVar2,0,0x800);
        snprintf(pcVar2,0x800,"PRAGMA synchronous = %d;",2);
        iVar1 = sqlite3_exec(iVar1,pcVar2,0,0,local_1c);
        if (iVar1 != 0) {
          __android_log_print(6,"database","%s error: %s","set_sync_mode",local_1c[0]);
          sqlite3_free(local_1c[0]);
        }
        free(pcVar2);
      }
      free(param0);
      return local_24;
    }
    __android_log_print(6,"database","%s error: %s","create_table",local_20);
    free(param0);
  }
  __android_log_print(6,"database","%s create Table error ","db_open");
  return local_24;
}
