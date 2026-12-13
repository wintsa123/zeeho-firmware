// 功能：功能未能确认；可见对 strtoll 的调用。
// 名称：FUN_00011e64
// 地址：0x11e64
// 组件：nandwrite
// 反编译器：Ghidra 12.2

longlong FUN_00011e64(char *param_1,undefined4 *param_2)

{
  longlong lVar1;
  char *local_1c [2];

  lVar1 = strtoll(param_1,local_1c,0);
  if ((*param_1 == '\0') || (*local_1c[0] != '\0')) {
    fprintf(stderr,"%s: error!: %s: unable to parse the number \'%s\'\n","nandwrite","strtoll",
            param_1);
    *param_2 = 1;
  }
  return lVar1;
}
