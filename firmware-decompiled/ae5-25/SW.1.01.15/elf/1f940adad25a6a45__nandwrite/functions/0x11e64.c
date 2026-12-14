// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strtoll、fprintf，使用字符串 "%s: error!: %s: unable to parse the number \'…"，根据条件分支处理，读写参数对象字段。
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
