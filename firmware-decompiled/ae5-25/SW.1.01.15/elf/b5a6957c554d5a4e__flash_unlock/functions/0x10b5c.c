// 功能：功能未能确认；可见对 strtol 的调用。
// 名称：FUN_00010b5c
// 地址：0x10b5c
// 组件：flash_unlock
// 反编译器：Ghidra 12.2

long FUN_00010b5c(char *param_1,undefined4 *param_2)

{
  long lVar1;
  char *local_14;

  lVar1 = strtol(param_1,&local_14,0);
  if ((*param_1 == '\0') || (*local_14 != '\0')) {
    fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","flash_unlock","strtol",
            param_1);
    *param_2 = 1;
  }
  return lVar1;
}
