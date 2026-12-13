// 功能：功能未能确认；可见对 xmlDictReference、__xmlSimpleError 的调用。
// 名称：FUN_0008ca08
// 地址：0x8ca08
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * FUN_0008ca08(int param_1)

{
  void *__s;

  __s = (void *)(*xmlMalloc)(0x54);
  if (__s != (void *)0x0) {
    memset(__s,0,0x54);
    *(undefined4 *)((int)__s + 0x3c) = *(undefined4 *)(param_1 + 0x50);
    xmlDictReference();
    return __s;
  }
  if (param_1 != 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  __xmlSimpleError(0x10,2,0,0,"allocating schema");
  return (void *)0x0;
}
