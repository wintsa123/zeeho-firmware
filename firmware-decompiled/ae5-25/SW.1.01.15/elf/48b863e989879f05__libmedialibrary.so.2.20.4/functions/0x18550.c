// 功能：实现 db_playlist_update：中止执行流程或报告断言失败；调用 __android_log_print、malloc、sprintf、memset、strcat，使用字符串 "db"，并访问全局量 DAT_0002ec30，根据条件分支处理。
// 名称：db_playlist_update
// 地址：0x18550
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4
db_playlist_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5
                  ,undefined4 param_6,uint *param_7,uint param_8,undefined4 param_9,
                  undefined4 param_10,code *param_11)

{
  longlong lVar1;
  char *pcVar2;
  char *pcVar3;
  char *__dest;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  char *__dest_00;
  undefined4 local_ac;
  char local_a8 [132];

  if (param_1 == 0) {
    uVar5 = 0xcb;
    pcVar3 = "db";
  }
  else {
    if (param_5 == 0) {
      __android_log_print(6,"databaseplaylist","%s:%d  paramater updatePlaylistMask error ",
                          "db_playlist_update",0xcd);
      return 0xffffffff;
    }
    lVar1 = (ulonglong)param_8 * 0x19;
    if ((int)((ulonglong)lVar1 >> 0x20) == 0 && (uint)lVar1 < 0x7fffffff) {
      pcVar3 = malloc((size_t)(lVar1 + 0x400));
      if (pcVar3 != (char *)0x0) {
        sprintf(pcVar3,"UPDATE  %s SET ","mediaPlaylist");
        local_a8[0] = '\0';
        local_a8[1] = '\0';
        local_a8[2] = '\0';
        local_a8[3] = '\0';
        memset(local_a8 + 4,0,0x7c);
        __dest = malloc(0x800);
        if (__dest == (char *)0x0) {
          __android_log_print(6,"databaseplaylist","%s error:  malloc buf failed!",
                              "db_playlist_update");
          __dest = pcVar3;
        }
        else {
          memset(__dest,0,0x800);
          __android_log_print(4,"databaseplaylist",
                              "%s:%d  mask[%d] IdCount[%d] updateSentenceLen[%lld] updateSentence[%p]"
                              ,"db_playlist_update",0xe9,param_5,param_8);
          for (puVar7 = param_7; puVar7 != param_7 + param_8 * 2; puVar7 = puVar7 + 2) {
            uVar6 = *puVar7;
            uVar5 = puVar7[1];
            *puVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                      uVar5 >> 0x18;
            puVar7[1] = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                        uVar6 >> 0x18;
          }
          uVar5 = 1;
          do {
            memset(local_a8,0,0x80);
            if (((int)((param_5 >> (uVar5 & 0xff)) << 0x1f) < 0) &&
               (*(char **)(&DAT_0002ec30 + uVar5 * 4) != (char *)0x0)) {
              strcat(__dest,*(char **)(&DAT_0002ec30 + uVar5 * 4));
              strcat(__dest," = ");
              (*param_11)(local_a8,param_6,param_7,param_8,param_9,param_10,uVar5);
              strcat(__dest,local_a8);
              strcat(__dest,",");
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 != 8);
          strcat(pcVar3,__dest);
          pcVar2 = pcVar3;
          do {
            __dest_00 = pcVar2;
            pcVar2 = __dest_00 + 1;
          } while (*__dest_00 != '\0');
          if ((param_8 == 0) || (param_7 == (uint *)0x0)) {
            do {
              __dest_00 = __dest_00 + -1;
            } while (*__dest_00 != ',');
            *__dest_00 = ' ';
          }
          else {
            strcat(__dest_00,"ItemIds ");
            strcat(__dest_00," = ");
            (*param_11)(__dest_00 + 0xb,param_6,param_7,param_8,param_9,param_10,8);
          }
          memset(local_a8,0,0x80);
          sprintf(local_a8," WHERE ID = %lld;",CONCAT44(param_4,param_3));
          strcat(pcVar3,local_a8);
          local_ac = 0;
          iVar4 = sqlite3_exec(param_1,pcVar3,0,0,&local_ac);
          if (iVar4 == 0) {
            free(pcVar3);
            free(__dest);
            return 0;
          }
          __android_log_print(6,"databaseplaylist","%s error %s","db_playlist_update",local_ac);
          sqlite3_free(local_ac);
          free(pcVar3);
        }
        free(__dest);
        return 0xffffffff;
      }
      uVar5 = 0xd8;
      pcVar3 = "updateSentence";
    }
    else {
      uVar5 = 0xd5;
      pcVar3 = "updateSentenceLen < INT_MAX";
    }
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar3,"mediaLibrary/mediaLibrary/databasePlaylist.cpp",uVar5,
                "int db_playlist_update(Database_t*, long long unsigned int, unsigned int, void*, void*, unsigned int, int, int, db_playlist_value_to_string_callback)"
               );
}
