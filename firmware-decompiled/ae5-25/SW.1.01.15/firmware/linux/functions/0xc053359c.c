// 功能：功能未能确认；可见循环处理逻辑。
// 名称：strchrnul
// 地址：0xc053359c
// 组件：Linux
// 反编译器：Ghidra 12.2

char * strchrnul(char *__s,int __c)

{
  uint uVar1;

  uVar1 = (uint)(byte)*__s;
  if (uVar1 != 0) {
    do {
      if ((__c & 0xffU) == uVar1) {
        return (char *)(byte *)__s;
      }
      __s = __s + 1;
      uVar1 = (uint)(byte)*__s;
    } while (uVar1 != 0);
  }
  return (char *)(byte *)__s;
}
