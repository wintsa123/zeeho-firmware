// 功能：实现 db_attr_get_file_count：检查条件或比较数据并返回判断结果；调用 opendir、__android_log_print、readdir64、strstr、closedir，使用字符串 "databaseAttrbute"，根据条件分支处理，包含循环遍历。
// 名称：db_attr_get_file_count
// 地址：0x182d0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* db_attr_get_file_count(char const*) */

int db_attr_get_file_count(char *param_1)

{
  DIR *__dirp;
  dirent64 *pdVar1;
  char *pcVar2;
  int iVar3;

  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    iVar3 = -1;
    __android_log_print(6,"databaseAttrbute","%s:%d open dir faile ,dirpath[%s]",
                        "db_attr_get_file_count",0x13,param_1);
  }
  else {
    iVar3 = 0;
    while (pdVar1 = readdir64(__dirp), pdVar1 != (dirent64 *)0x0) {
      if (((pdVar1->d_type == '\b') &&
          (pcVar2 = strstr(pdVar1->d_name,".db"), pcVar2 != (char *)0x0)) && (iVar3 != 0x7fffffff))
      {
        iVar3 = iVar3 + 1;
      }
    }
    closedir(__dirp);
  }
  return iVar3;
}
