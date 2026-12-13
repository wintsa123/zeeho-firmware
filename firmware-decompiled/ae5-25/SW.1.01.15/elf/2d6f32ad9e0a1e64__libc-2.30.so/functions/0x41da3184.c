// 功能：功能未能确认；可见对 builtin_strncpy 的调用。
// 名称：ctermid
// 地址：0x41da3184
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * ctermid(char *__s)

{
  if (__s == (char *)0x0) {
    return "/dev/tty";
  }
  builtin_strncpy(__s,"/dev/tty",9);
  return __s;
}
