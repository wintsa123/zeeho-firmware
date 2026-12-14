// 功能：实现 db_playlist_remove：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、sprintf，使用字符串 "db"，根据条件分支处理，返回处理结果。
// 名称：db_playlist_remove
// 地址：0x18480
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_playlist_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param0;
  int iVar1;
  undefined4 local_1c [2];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/databasePlaylist.cpp",0xa5,
                  "int db_playlist_remove(Database_t*, long long unsigned int)");
  }
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"databaseplaylist","%s error:  malloc buf failed!","db_playlist_remove");
  }
  else {
    memset(param0,0,0x800);
    sprintf(param0,"DELETE FROM %s WHERE ID= %lld;","mediaPlaylist",CONCAT44(param_4,param_3));
    local_1c[0] = 0;
    iVar1 = sqlite3_exec(param_1,param0,0,0,local_1c);
    if (iVar1 == 0) {
      free(param0);
      return 0;
    }
    __android_log_print(6,"databaseplaylist","%s error %s","db_playlist_remove",local_1c[0]);
    sqlite3_free(local_1c[0]);
    free(param0);
  }
  return 0xffffffff;
}
