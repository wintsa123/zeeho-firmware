// 功能：功能未能确认；可见对 strtol 的调用。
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
