// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00014340、FUN_00015488、FUN_00014254、FUN_00017cdc、opendir，使用字符串 "<6>init: found import \'%s\', is directory, p…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000144c4
// 地址：0x144c4
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_000144c4(int param_1,int param_2,int param_3)

{
  int iVar1;
  DIR *__dirp;
  dirent64 *pdVar2;
  size_t sVar3;
  char acStack_2020 [4096];
  char acStack_1020 [4096];

  if (param_2 == 2) {
    iVar1 = FUN_00014340(acStack_2020,*(undefined4 *)(param_3 + 4),0x1000);
    if (iVar1 == 0) {
      iVar1 = FUN_00015488(acStack_2020);
      if (iVar1 == 0) {
        FUN_00014254(*(undefined4 *)(param_1 + 0x1c),acStack_2020);
      }
      else {
        FUN_00017cdc(6,"<6>init: found import \'%s\', is directory, parsing ...\n",acStack_2020);
        __dirp = opendir(acStack_2020);
        if (__dirp != (DIR *)0x0) {
          while (pdVar2 = readdir64(__dirp), pdVar2 != (dirent64 *)0x0) {
            if (pdVar2->d_type == '\b') {
              sVar3 = strlen(pdVar2->d_name);
              if ((((3 < sVar3) && (pdVar2->d_name[sVar3 - 3] == '.')) &&
                  (pdVar2->d_name[sVar3 - 2] == 'r')) && (pdVar2->d_name[sVar3 - 1] == 'c')) {
                snprintf(acStack_1020,0xfff,"%s/%s",acStack_2020,pdVar2->d_name);
                FUN_00014254(*(undefined4 *)(param_1 + 0x1c),acStack_1020);
              }
            }
          }
          closedir(__dirp);
        }
      }
    }
    else {
      FUN_00017cdc(3,"<3>init: error while handling import on line \'%d\' in \'%s\'\n",
                   *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x18));
    }
  }
  else {
    FUN_00017cdc(3,"<3>init: single argument needed for import\n");
  }
  return;
}
