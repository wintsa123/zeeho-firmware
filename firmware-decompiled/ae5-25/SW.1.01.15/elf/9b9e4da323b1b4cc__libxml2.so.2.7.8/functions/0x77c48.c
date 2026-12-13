// 功能：功能未能确认；可见对 xmlDictReference 的调用。
// 名称：FUN_00077c48
// 地址：0x77c48
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_00077c48(int param_1)

{
  void *__s;

  __s = (void *)(*xmlMalloc)(0x54);
  if (__s == (void *)0x0) {
    FUN_0007612c(param_1,"allocating schema",0);
  }
  else {
    memset(__s,0,0x54);
    *(undefined4 *)((int)__s + 0x3c) = *(undefined4 *)(param_1 + 0x50);
    xmlDictReference();
  }
  return __s;
}
