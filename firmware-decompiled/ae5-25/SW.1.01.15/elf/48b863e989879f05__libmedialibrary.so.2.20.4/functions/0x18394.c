// 功能：实现 db_playlist_create_table：中止执行流程或报告断言失败；调用 __assert_fail、malloc、__android_log_print、memset、sprintf，使用字符串 "db"，并访问全局量 DAT_0002ec54，根据条件分支处理。
// 名称：db_playlist_create_table
// 地址：0x18394
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_playlist_create_table(int param_1)

{
  char *param0;
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_1c [2];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/databasePlaylist.cpp",0x2f,
                  "int db_playlist_create_table(Database_t*)");
  }
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"databaseplaylist","%s error:  malloc buf failed!",
                        "db_playlist_create_table");
  }
  else {
    memset(param0,0,0x800);
    iVar1 = 0;
    sprintf(param0,"CREATE TABLE  %s (","mediaPlaylist");
    puVar2 = &DAT_0002ec54;
    do {
      if ((char *)*puVar2 != (char *)0x0) {
        strcat(param0,(char *)*puVar2);
      }
      iVar1 = iVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (iVar1 != 9);
    strcat(param0,");");
    local_1c[0] = 0;
    iVar1 = sqlite3_exec(param_1,param0,0,0,local_1c);
    if (iVar1 == 0) {
      free(param0);
      return 0;
    }
    __android_log_print(6,"databaseplaylist","%s error: %s","db_playlist_create_table",local_1c[0]);
    free(param0);
  }
  return 0xffffffff;
}
