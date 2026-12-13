// 功能：功能未能确认；可见对 vsnprintf 的调用。
// 名称：FUN_000b95a4
// 地址：0xb95a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * FUN_000b95a4(char *param_1,__gnuc_va_list param_2)

{
  uint uVar1;
  char *__s;
  uint uVar2;
  uint uVar3;
  size_t __maxlen;
  bool bVar4;

  __s = (char *)(*xmlMalloc)(0x2000);
  if (__s != (char *)0x0) {
    __maxlen = 0x2000;
    do {
      uVar2 = vsnprintf(__s,__maxlen,param_1,param_2);
      uVar3 = __maxlen - 1;
      uVar1 = uVar3;
      if (uVar3 != uVar2) {
        uVar1 = __maxlen;
      }
      bVar4 = __maxlen != uVar2;
      __maxlen = __maxlen + 0x2000;
      if (uVar2 <= uVar1 && (uVar3 != uVar2 && bVar4)) {
        return __s;
      }
      (*xmlFree)(__s);
      __s = (char *)(*xmlMalloc)(__maxlen);
    } while (__s != (char *)0x0);
  }
  FUN_000b951c(2,"xmlTextWriterVSprintf : out of memory!\n");
  return (char *)0x0;
}
