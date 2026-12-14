// 功能：实现 db_playlist_add_or_update：中止执行流程或报告断言失败；调用 malloc、memset、__android_log_print、free、strcat，使用字符串 "db"，并访问全局量 LAB_0001883c，根据条件分支处理。
// 名称：db_playlist_add_or_update
// 地址：0x1881c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4
db_playlist_add_or_update
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          int param_6,int param_7,uint param_8,undefined4 param_9,undefined4 param_10,code *param_11
          )

{
  char *pcVar1;
  char *pcVar2;
  char *__dest;
  char *param4;
  int iVar3;
  undefined4 extraout_r1;
  uint __line;
  char *pcVar4;
  undefined4 uVar5;
  size_t sVar6;
  int local_bc;
  undefined4 local_ac;
  char acStack_a8 [132];

  if (param_1 == 0) {
    __line = 0x57;
    pcVar2 = "db";
  }
  else if (param_6 == 0) {
    __line = 0x58;
    pcVar2 = "playlist";
  }
  else if (param_11 == (code *)0x0) {
    __line = 0x5a;
    pcVar2 = "callback";
  }
  else if (param_8 < 0x7fffffff) {
    sVar6 = param_8 * 0x14 + 0x400;
    pcVar2 = malloc(sVar6);
    if (pcVar2 != (char *)0x0) {
      memset(pcVar2,0,sVar6);
      local_ac = 0;
      __dest = malloc(0x800);
      if (__dest == (char *)0x0) {
        uVar5 = 0xffffffff;
        __android_log_print(6,"databaseplaylist","%s error:  malloc buf failed!",
                            "db_playlist_add_or_update");
        free(pcVar2);
      }
      else {
        memset(__dest,0,0x800);
        local_bc = 0;
        do {
          memset(acStack_a8,0,0x80);
          (*param_11)(acStack_a8,param_6,param_7,param_8,param_9,param_10,local_bc);
          strcat(__dest,acStack_a8);
          strcat(__dest,", ");
          local_bc = local_bc + 1;
        } while (local_bc != 8);
        if ((param_7 == 0) || (param_8 == 0)) {
          param4 = (char *)0x0;
          sprintf(pcVar2,"INSERT INTO %s VALUES( %s NULL);","mediaPlaylist",__dest);
        }
        else {
          sVar6 = param_8 * 0x15 + 0x14;
          param4 = malloc(sVar6);
          if (param4 == (char *)0x0) {
            __line = 0x78;
            pcVar2 = "Ids";
            goto LAB_0001883c;
          }
          memset(param4,0,sVar6);
          (*param_11)(param4,param_6,param_7,param_8,param_9,param_10,8);
          pcVar1 = param4;
          do {
            pcVar4 = pcVar1;
            pcVar1 = pcVar4 + 1;
          } while (*pcVar4 != '\0');
          pcVar4[-2] = ' ';
          sprintf(pcVar2,"INSERT INTO %s VALUES( %s  %s);","mediaPlaylist",__dest,param4);
        }
        iVar3 = sqlite3_exec(param_1,pcVar2,0,0,&local_ac);
        if (iVar3 == 0x613) {
          __android_log_print(6,"databaseplaylist","%s error %d(%s)","db_playlist_add_or_update",
                              0x613,local_ac);
          sqlite3_free(local_ac);
          uVar5 = db_playlist_update(param_1,extraout_r1,param_3,param_4,param_5,param_6,param_7,
                                     param_8,param_9,param_10,param_11);
        }
        else {
          uVar5 = 0;
          if (iVar3 != 0) {
            uVar5 = 0xffffffff;
            __android_log_print(6,"databaseplaylist","%s error %d(%s)","db_playlist_add_or_update",
                                iVar3,local_ac);
            sqlite3_free(local_ac);
          }
        }
        if (param4 != (char *)0x0) {
          free(param4);
        }
        free(pcVar2);
        free(__dest);
      }
      return uVar5;
    }
    __line = 0x61;
    pcVar2 = "addSentence";
  }
  else {
    __line = 0x5d;
    pcVar2 = "size < INT_MAX";
  }
LAB_0001883c:
                    /* WARNING: Subroutine does not return */
  __assert_fail(pcVar2,"mediaLibrary/mediaLibrary/databasePlaylist.cpp",__line,
                "int db_playlist_add_or_update(Database_t*, long long unsigned int, unsigned int, void*, void*, unsigned int, int, int, db_playlist_value_to_string_callback)"
               );
}
