// 功能：比较非空前缀，匹配时返回输入串越过该前缀的位置，前缀为空或不匹配时返回空指针。
// 名称：start_with
// 地址：0xffc10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

char *start_with(char *text, const char *prefix)
{
  uint guard = __stack_chk_guard;
  char *result = NULL;
  if (*prefix) {
    while (*prefix && *text == *prefix) {
      ++text;
      ++prefix;
    }
    if (!*prefix) result = text;
  }
  if (guard != __stack_chk_guard) __stack_chk_fail();
  return result;
}
