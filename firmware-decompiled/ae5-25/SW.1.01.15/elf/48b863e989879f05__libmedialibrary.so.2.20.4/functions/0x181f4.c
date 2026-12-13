// 功能：功能未能确认；可见对 __assert_fail、__android_log_print 的调用。
// 名称：db_get_item_count
// 地址：0x181f4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_get_item_count(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param0;
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 == 0) {
    local_18 = param_3;
    local_14 = param_4;
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/database.cpp",0x310,
                  "int db_get_item_count(Database_t*)");
  }
  local_18 = 0;
  local_14 = 0;
  iVar1 = param_1;
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","db_get_item_count",iVar1);
  }
  else {
    memset(param0,0,0x800);
    snprintf(param0,0x800,"SELECT COUNT(*) FROM %s ;"," mediaItemList ");
    iVar1 = sqlite3_exec(param_1,param0,0x16e2d,&local_14,&local_18,param_2);
    if (iVar1 == 0) {
      free(param0);
      return local_14;
    }
    __android_log_print(6,"database","%s:%d get Item Count Error: %s","db_get_item_count",0x324,
                        local_18);
    sqlite3_free(local_18);
    free(param0);
  }
  return 0xffffffff;
}
