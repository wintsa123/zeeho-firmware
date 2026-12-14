// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、xmlDictReference、__xmlSimpleError，使用字符串 "allocating schema"，根据条件分支处理，读写参数对象字段。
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
