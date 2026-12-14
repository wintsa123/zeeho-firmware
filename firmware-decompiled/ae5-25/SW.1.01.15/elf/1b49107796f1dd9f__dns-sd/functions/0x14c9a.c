// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、snprintf，使用字符串 "_http._tcp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00014c9a
// 地址：0x14c9a
// 组件：dns-sd
// 反编译器：Ghidra 12.2

char * FUN_00014c9a(char *param_1,char *param_2)

{
  char *pcVar1;
  char *local_10;

  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) ||
     ((local_10 = param_2, *param_2 == '.' && (param_2[1] == '\0')))) {
    local_10 = "_http._tcp";
  }
  pcVar1 = strchr(local_10,0x2e);
  if (pcVar1 == (char *)0x0) {
    snprintf(param_1,0x50,"%s._tcp",local_10);
    local_10 = param_1;
  }
  return local_10;
}
