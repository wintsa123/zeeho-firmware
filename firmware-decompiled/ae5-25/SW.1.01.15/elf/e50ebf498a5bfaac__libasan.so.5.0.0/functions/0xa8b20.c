// 功能：实现 strcasestr：处理相关业务逻辑；调用 FUN_000d9ddc、__sanitizer_weak_hook_strcasestr、FUN_000549b4，使用字符串 "strcasestr"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strcasestr
// 地址：0xa8b20
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strcasestr(char *__haystack,char *__needle)

{
  char *pcVar1;
  char *local_1c;

  local_1c = "strcasestr";
  if (DAT_0015ea00 != '\0') {
    pcVar1 = (char *)(*DAT_0015b4dc)();
    return pcVar1;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  pcVar1 = (char *)(*DAT_0015b4dc)(__haystack,__needle);
  if (DAT_00189a32 == '\0') {
    __sanitizer_weak_hook_strcasestr();
  }
  else {
    FUN_000549b4(&local_1c,pcVar1,__haystack,__needle);
    __sanitizer_weak_hook_strcasestr();
  }
  return pcVar1;
}
