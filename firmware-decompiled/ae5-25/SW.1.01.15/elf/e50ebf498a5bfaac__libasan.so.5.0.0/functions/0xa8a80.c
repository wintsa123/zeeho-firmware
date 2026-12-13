// 功能：查找子串。
// 名称：strstr
// 地址：0xa8a80
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strstr(char *__haystack,char *__needle)

{
  char *pcVar1;
  char *local_1c;

  if (DAT_0015e9ec == 0) {
    pcVar1 = (char *)FUN_000e2d94();
    return pcVar1;
  }
  local_1c = "strstr";
  if (DAT_0015ea00 != '\0') {
    pcVar1 = (char *)(*DAT_0015b4d8)();
    return pcVar1;
  }
  pcVar1 = (char *)(*DAT_0015b4d8)();
  if (DAT_00189a32 != '\0') {
    FUN_000549b4(&local_1c,pcVar1,__haystack,__needle);
  }
  __sanitizer_weak_hook_strstr();
  return pcVar1;
}
