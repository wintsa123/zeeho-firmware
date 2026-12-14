// 功能：实现 db_playlist_scan：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、sprintf，使用字符串 "db"，根据条件分支处理，返回处理结果。
// 名称：db_playlist_scan
// 地址：0x18bb4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_playlist_scan(int param_1,undefined4 param_2,code *param_3)

{
  char *param0;
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/databasePlaylist.cpp",0x14c,
                  "int db_playlist_scan(Database_t*, void*, db_playlist_scan_table_callback)");
  }
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"databaseplaylist","%s error:  malloc buf failed!","db_playlist_scan");
  }
  else {
    memset(param0,0,0x800);
    sprintf(param0,"SELECT * FROM %s ORDER BY Name ASC;","mediaPlaylist");
    iVar1 = sqlite3_get_table(param_1,param0,&local_24,&local_20,&uStack_1c,&local_28);
    if (iVar1 == 0) {
      if (param_3 != (code *)0x0) {
        (*param_3)(param_2,local_24,local_20,uStack_1c);
      }
      sqlite3_free_table(local_24);
      free(param0);
      return 0;
    }
    __android_log_print(6,"databaseplaylist","scan table error: %s",local_28);
    sqlite3_free(local_28);
    free(param0);
  }
  return 0xffffffff;
}
