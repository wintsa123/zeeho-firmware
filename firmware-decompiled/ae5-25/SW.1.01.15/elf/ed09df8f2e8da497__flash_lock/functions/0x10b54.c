// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtol、fprintf，使用字符串 "%s: error!: %s: unable to parse the number \'…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010b54
// 地址：0x10b54
// 组件：flash_lock
// 反编译器：Ghidra 12.2

long FUN_00010b54(char *param_1,undefined4 *param_2)

{
  long lVar1;
  char *local_14;

  lVar1 = strtol(param_1,&local_14,0);
  if ((*param_1 == '\0') || (*local_14 != '\0')) {
    fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","flash_lock","strtol",
            param_1);
    *param_2 = 1;
  }
  return lVar1;
}
