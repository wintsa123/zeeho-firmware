// 功能：功能未能确认；可见查找字符串中的字符、向有长度限制的缓冲区写入格式化文本的操作。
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
