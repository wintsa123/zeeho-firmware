// 功能：功能未能确认；可见查找字符串中的字符的操作。
// 名称：FUN_00018b90
// 地址：0x18b90
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

char * FUN_00018b90(char *param_1)

{
  char *pcVar1;

  pcVar1 = strchr(param_1,0x2e);
  if (pcVar1 == (char *)0x0) {
    return "";
  }
  if (pcVar1[1] == '\0') {
    return ".";
  }
  return pcVar1 + 1;
}
