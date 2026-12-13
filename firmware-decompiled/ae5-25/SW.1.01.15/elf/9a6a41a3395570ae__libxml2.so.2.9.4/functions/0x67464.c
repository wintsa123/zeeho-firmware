// 功能：功能未能确认；检查条件 param_1 < 10。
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
