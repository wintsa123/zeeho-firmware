// 功能：功能未能确认；可见对 memset 的调用。
// 名称：xmlNewValidCtxt
// 地址：0x4ca74
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewValidCtxt(void)

{
  void *__s;

  __s = (void *)(*xmlMalloc)(0x40);
  if (__s == (void *)0x0) {
    FUN_0004bda8(0,"malloc failed");
  }
  else {
    memset(__s,0,0x40);
  }
  return __s;
}
