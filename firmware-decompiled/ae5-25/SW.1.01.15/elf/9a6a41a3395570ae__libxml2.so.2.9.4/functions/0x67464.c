// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067294、memset，使用字符串 "creating nodeset "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00067464
// 地址：0x67464
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined8 * FUN_00067464(int param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  void *__s;

  puVar2 = (undefined8 *)(*xmlMalloc)(0xc);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_00067294("creating nodeset\n");
  }
  else {
    if (param_1 < 10) {
      param_1 = 10;
    }
    *puVar2 = 0;
    pcVar1 = xmlMalloc;
    *(undefined8 *)((int)puVar2 + 4) = 0;
    __s = (void *)(*pcVar1)(param_1 << 2);
    *(void **)(puVar2 + 1) = __s;
    if (__s == (void *)0x0) {
      FUN_00067294("creating nodeset\n");
      (*xmlFree)(puVar2);
      puVar2 = (undefined8 *)0x0;
    }
    else {
      memset(__s,0,param_1 << 2);
      *(int *)((int)puVar2 + 4) = param_1;
    }
  }
  return puVar2;
}
