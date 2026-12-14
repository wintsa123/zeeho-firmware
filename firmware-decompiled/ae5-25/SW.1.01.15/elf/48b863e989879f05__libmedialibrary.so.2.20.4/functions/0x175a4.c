// 功能：实现 db_update_item：中止执行流程或报告断言失败；调用 malloc、__android_log_print、memset、snprintf、strcat，使用字符串 "db"，并访问全局量 DAT_0002ebc0，根据条件分支处理。
// 名称：db_update_item
// 地址：0x175a4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4
db_update_item(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
              int param_6,undefined4 param_7,code *param_8)

{
  byte *pbVar1;
  char *__assertion;
  byte *param0;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  uint local_8ac;
  char acStack_8a8 [128];
  uint local_828;
  undefined1 auStack_824 [2048];

  if (param_1 == 0) {
    uVar3 = 0x164;
    __assertion = "db";
  }
  else if (param_6 == 0) {
    uVar3 = 0x165;
    __assertion = "mediaItem";
  }
  else {
    if (param_8 != (code *)0x0) {
      param0 = malloc(0x800);
      if (param0 == (byte *)0x0) {
        __android_log_print(6,"database","%s error:  malloc buf failed!","db_update_item");
      }
      else {
        memset(param0,0,0x800);
        snprintf((char *)param0,0x800," UPDATE %s SET "," mediaItemList ");
        uVar3 = 1;
        do {
          memset(acStack_8a8,0,0x80);
          if (((int)((param_5 >> (uVar3 & 0xff)) << 0x1f) < 0) &&
             (*(char **)(&DAT_0002ebc0 + uVar3 * 4) != (char *)0x0)) {
            strcat((char *)param0,*(char **)(&DAT_0002ebc0 + uVar3 * 4));
            strcat((char *)param0," = ");
            (*param_8)(acStack_8a8,param_6,param_7,uVar3);
            strcat((char *)param0,acStack_8a8);
            strcat((char *)param0,",");
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 != 0x1c);
        pbVar1 = param0;
        do {
          pbVar4 = pbVar1;
          uVar3 = (uint)*pbVar4;
          pbVar1 = pbVar4 + 1;
        } while (uVar3 != 0);
        pbVar4[-1] = 0x20;
        local_828 = uVar3;
        memset(auStack_824,0,0x7fc);
        snprintf((char *)&local_828,0x800," WHERE ID = %lld;",CONCAT44(param_4,param_3));
        strcat((char *)param0,(char *)&local_828);
        local_8ac = uVar3;
        iVar2 = sqlite3_exec(param_1,param0,0,0,&local_8ac);
        if (iVar2 == 0) {
          free(param0);
          return 0;
        }
        __android_log_print(6,"database","update media Item error: %s",local_8ac);
        sqlite3_free(local_8ac);
        free(param0);
      }
      return 0xffffffff;
    }
    uVar3 = 0x166;
    __assertion = "callback";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"mediaLibrary/mediaLibrary/database.cpp",uVar3,
                "int db_update_item(Database_t*, long long unsigned int, unsigned int, void*, int, value_to_string_callback)"
               );
}
