// 功能：实现 xmlNewInputStream：初始化、分配或创建对象并建立所需关联；调用 xmlErrMemory、memset，使用字符串 "couldn\'t allocate a new input stream "，并访问全局量 DAT_000d6e08，根据条件分支处理。
// 名称：xmlNewInputStream
// 地址：0x31cec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewInputStream(undefined4 param_1)

{
  int iVar1;
  void *__s;

  __s = (void *)(*xmlMalloc)(0x3c);
  if (__s == (void *)0x0) {
    xmlErrMemory(param_1,"couldn\'t allocate a new input stream\n");
  }
  else {
    memset(__s,0,0x3c);
    *(undefined4 *)((int)__s + 0x1c) = 1;
    *(undefined4 *)((int)__s + 0x20) = 1;
    *(undefined4 *)((int)__s + 0x34) = 0xffffffff;
    iVar1 = DAT_000d6e08 + 1;
    *(int *)((int)__s + 0x38) = DAT_000d6e08;
    DAT_000d6e08 = iVar1;
  }
  return __s;
}
