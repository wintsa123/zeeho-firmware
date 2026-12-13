// 功能：功能未能确认；可见对 __assert_fail、__android_log_print 的调用。
// 名称：db_select_by_media_type
// 地址：0x17e88
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 db_select_by_media_type(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *param0;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_1c;

  local_1c = param_4;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("db","mediaLibrary/mediaLibrary/database.cpp",0x281,
                  "int db_select_by_media_type(Database_t*, unsigned int, void*, db_select_callback)"
                 );
  }
  iVar1 = param_1;
  iVar2 = param_2;
  uVar3 = param_3;
  param0 = malloc(0x800);
  if (param0 == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","db_select_by_media_type",iVar1
                       );
  }
  else {
    memset(param0,0,0x800);
    snprintf(param0,0x800,"SELECT * FROM %s WHERE Type GLOB \'%d\'; "," mediaItemList ",param_2);
    local_1c = 0;
    iVar1 = sqlite3_exec(param_1,param0,param_4,param_3,&local_1c,iVar2,uVar3);
    if (iVar1 == 0) {
      free(param0);
      return 0;
    }
    __android_log_print(6,"database","update media Item error: %s",local_1c);
    sqlite3_free(local_1c);
    free(param0);
  }
  return 0xffffffff;
}
