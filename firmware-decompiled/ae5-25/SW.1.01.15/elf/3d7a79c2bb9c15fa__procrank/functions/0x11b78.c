// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 asprintf、fopen、fgets、fclose、free，使用字符串 "/proc/%d/cmdline"，并访问全局量 DAT_000240c8，根据条件分支处理。
// 名称：FUN_00011b78
// 地址：0x11b78
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00011b78(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *local_14;
  FILE *local_10;
  int local_c;

  local_c = 0;
  if ((int)param_3 < 1) {
    local_c = -1;
  }
  else {
    iVar1 = asprintf(&local_14,"/proc/%d/cmdline",param_1);
    if (iVar1 < 0) {
      local_c = 1;
    }
    else {
      local_10 = fopen(local_14,"r");
      if (local_10 == (FILE *)0x0) {
        local_c = 2;
      }
      else {
        pcVar2 = fgets(param_2,(int)param_3,local_10);
        if (pcVar2 == (char *)0x0) {
          local_c = 3;
        }
        fclose(local_10);
      }
      free(local_14);
    }
    if ((local_c != 0) &&
       (pcVar2 = strncpy(param_2,DAT_000240c8,(size_t)param_3), param_3 <= pcVar2)) {
      local_c = 4;
    }
  }
  return local_c;
}
