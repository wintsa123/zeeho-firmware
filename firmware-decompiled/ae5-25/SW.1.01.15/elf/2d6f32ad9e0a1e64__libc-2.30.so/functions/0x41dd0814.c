// 功能：实现 mbrlen：处理相关业务逻辑；调用 mbrtowc，操作全局量 DAT_41e62fa0，根据条件分支处理，返回处理结果。
// 名称：mbrlen
// 地址：0x41dd0814
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

size_t mbrlen(char *__s,size_t __n,mbstate_t *__ps)

{
  size_t sVar1;

  if (__ps == (mbstate_t *)0x0) {
    sVar1 = mbrtowc((wchar_t *)0x0,__s,__n,(mbstate_t *)&DAT_41e62fa0);
    return sVar1;
  }
  sVar1 = mbrtowc((wchar_t *)0x0,__s,__n,__ps);
  return sVar1;
}
