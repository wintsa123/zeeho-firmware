// 功能：实现 db_select：中止执行流程或报告断言失败；调用 malloc、__android_log_print、memset、snprintf、__assert_fail，使用字符串 "db"，并访问全局量 LAB_000179f8，按多分支选择处理路径。
// 名称：db_select
// 地址：0x179d0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4
db_select(int param_1,int param_2,char *param_3,undefined4 param_4,undefined4 param_5,
         undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  char *pcVar1;
  int iVar2;
  uint __line;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 local_824;
  char local_820 [2048];

  if (param_1 == 0) {
    __line = 0x1ec;
    pcVar1 = "db";
    goto LAB_000179f8;
  }
  pcVar1 = malloc(0x800);
  if (pcVar1 == (char *)0x0) {
    __android_log_print(6,"database","%s error:  malloc buf failed!","db_select");
    goto LAB_00017a1a;
  }
  memset(pcVar1,0,0x800);
  local_820[0] = '\0';
  local_820[1] = '\0';
  local_820[2] = '\0';
  local_820[3] = '\0';
  memset(local_820 + 4,0,0x7fc);
  switch(param_2) {
  case 0:
    pcVar3 = "ID ";
    break;
  case 1:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\' ","Title ",param_3);
    if (iVar2 < 1) {
      __line = 0x1fe;
      pcVar1 = "ret > 0";
LAB_000179f8:
                    /* WARNING: Subroutine does not return */
      __assert_fail(pcVar1,"mediaLibrary/mediaLibrary/database.cpp",__line,
                    "int db_select(Database_t*, DBMediaItemID, const char*, long long unsigned int, void*, db_select_callback)"
                   );
    }
    goto LAB_00017a9c;
  case 2:
    pcVar3 = "Type ";
    break;
  case 3:
    pcVar3 = "Rating ";
    break;
  case 4:
    pcVar3 = "Duration ";
    break;
  case 5:
    pcVar3 = "AlbumId ";
    break;
  case 6:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\' ","AlbumTitle ",param_3);
    if (iVar2 < 1) {
      __line = 0x212;
      pcVar1 = "ret > 0";
      goto LAB_000179f8;
    }
    goto LAB_00017a9c;
  case 7:
    pcVar3 = "AlbumTrackNumber ";
    break;
  case 8:
    pcVar3 = "AlbumTrackCount ";
    break;
  case 9:
    pcVar3 = "AlbumDiscNumber ";
    break;
  case 10:
    pcVar3 = "AlbumDiscCount ";
    break;
  case 0xb:
    pcVar3 = "ArtistId ";
    break;
  case 0xc:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\' ","Artist ",param_3);
    if (iVar2 < 1) {
      __line = 0x22a;
      pcVar1 = "ret > 0";
      goto LAB_000179f8;
    }
    goto LAB_00017a9c;
  case 0xd:
    pcVar3 = "AlbumArtistId ";
    break;
  case 0xe:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\' ","AlbumArtist ",param_3);
    if (iVar2 < 1) {
      __line = 0x232;
      pcVar1 = "ret > 0";
      goto LAB_000179f8;
    }
    goto LAB_00017a9c;
  case 0xf:
    pcVar3 = "GenreId ";
    break;
  case 0x10:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\' ","Genre ",param_3);
    if (iVar2 < 1) {
      __line = 0x23a;
      pcVar1 = "ret > 0";
      goto LAB_000179f8;
    }
    goto LAB_00017a9c;
  case 0x11:
    pcVar3 = "ComposerId ";
    break;
  case 0x12:
    iVar2 = snprintf(local_820,0x800," %s GLOB \'%s\' ","Composer  ",param_3);
    if (iVar2 < 1) {
      __line = 0x242;
      pcVar1 = "ret > 0";
      goto LAB_000179f8;
    }
    goto LAB_00017a9c;
  case 0x13:
    pcVar3 = "IsPartOfCompilation ";
    break;
  default:
    __android_log_print(6,"database","invalid Id = %d, please check!",param_2);
    goto LAB_00017d1c;
  case 0x15:
    pcVar3 = "IsLikeSupport ";
    break;
  case 0x16:
    pcVar3 = "IsBanSupport ";
    break;
  case 0x17:
    pcVar3 = "IsLiked ";
    break;
  case 0x18:
    pcVar3 = "IsBanned ";
    break;
  case 0x19:
    pcVar3 = "IsResidenOnDevice ";
    break;
  case 0x1b:
    pcVar3 = "ChapterCount ";
  }
  snprintf(local_820,0x800," %s GLOB \'%lld\' ",pcVar3,CONCAT44(param_6,param_5));
LAB_00017a9c:
  local_824 = 0;
  if (param_2 == 5) {
    pcVar3 = "SELECT * FROM %s WHERE %s ORDER BY AlbumTrackNumber ASC; ";
  }
  else {
    pcVar3 = "SELECT * FROM %s WHERE %s ORDER BY Title ASC; ";
  }
  snprintf(pcVar1,0x800,pcVar3," mediaItemList ",local_820);
  iVar2 = sqlite3_exec(param_1,pcVar1,param_8,param_7,&local_824);
  if (iVar2 == 0) {
    free(pcVar1);
    uVar4 = 0;
  }
  else {
    __android_log_print(6,"database","update media Item error: %s",local_824);
    sqlite3_free(local_824);
LAB_00017d1c:
    free(pcVar1);
LAB_00017a1a:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
