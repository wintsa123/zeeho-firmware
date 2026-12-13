// 功能：比较两个字符串。
// 名称：strcmp
// 地址：0xc0533540
// 组件：Linux
// 反编译器：Ghidra 12.2

int strcmp(char *__s1,char *__s2)

{
  byte bVar1;

  do {
    bVar1 = *__s1;
    if (bVar1 != *__s2) {
      if (bVar1 < (byte)*__s2) {
        return -1;
      }
      return 1;
    }
    __s1 = __s1 + 1;
    __s2 = __s2 + 1;
  } while (bVar1 != 0);
  return 0;
}
