// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf、FUN_0009d138，使用字符串 "xmlTextWriterVSprintf : out of memory! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009d1c0
// 地址：0x9d1c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

char * FUN_0009d1c0(char *param_1,__gnuc_va_list param_2)

{
  char *__s;
  uint uVar1;
  uint __maxlen;

  __s = (char *)(*xmlMalloc)(0x2000);
  if (__s != (char *)0x0) {
    __maxlen = 0x2000;
    do {
      uVar1 = vsnprintf(__s,__maxlen,param_1,param_2);
      if ((uVar1 != __maxlen - 1) && (uVar1 < __maxlen)) {
        return __s;
      }
      __maxlen = __maxlen + 0x2000;
      (*xmlFree)(__s);
      __s = (char *)(*xmlMalloc)(__maxlen);
    } while (__s != (char *)0x0);
  }
  FUN_0009d138(2,"xmlTextWriterVSprintf : out of memory!\n");
  return (char *)0x0;
}
