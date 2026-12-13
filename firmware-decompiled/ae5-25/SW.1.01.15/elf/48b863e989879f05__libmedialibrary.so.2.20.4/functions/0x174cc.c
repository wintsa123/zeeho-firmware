// 功能：功能未能确认；可见对 __assert_fail、__android_log_print 的调用。
// 名称：db_remove_item
// 地址：0x174cc
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_remove_item(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param0;
  int iVar1;
  undefined4 local_1c [2];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/database.cpp",0x142,
                  "int db_remove_item(Database_t*, long long unsigned int)");
  }
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","db_remove_item");
  }
  else {
    memset(param0,0,0x800);
    snprintf(param0,0x800,"DELETE FROM %s WHERE ID= %lld;"," mediaItemList ",
             CONCAT44(param_4,param_3));
    local_1c[0] = 0;
    iVar1 = sqlite3_exec(param_1,param0,0,0,local_1c);
    if (iVar1 == 0) {
      free(param0);
      return 0;
    }
    __android_log_print(6,"database","%s error %s","db_remove_item",local_1c[0]);
    sqlite3_free(local_1c[0]);
    free(param0);
  }
  return 0xffffffff;
}
