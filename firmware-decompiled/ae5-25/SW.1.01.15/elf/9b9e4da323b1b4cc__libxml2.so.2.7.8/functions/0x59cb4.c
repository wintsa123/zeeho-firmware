// 功能：功能未能确认；检查条件 param_1 < 10。
// 名称：FUN_00059cb4
// 地址：0x59cb4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined8 * FUN_00059cb4(int param_1)

{
  undefined8 *puVar1;
  void *__s;

  puVar1 = (undefined8 *)(*xmlMalloc)(0xc);
  if (puVar1 == (undefined8 *)0x0) {
    FUN_00059b1a("creating nodeset\n");
  }
  else {
    if (param_1 < 10) {
      param_1 = 10;
    }
    *puVar1 = 0;
    *(undefined8 *)((int)puVar1 + 4) = 0;
    __s = (void *)(*xmlMalloc)(param_1 << 2);
    *(void **)(puVar1 + 1) = __s;
    if (__s == (void *)0x0) {
      FUN_00059b1a("creating nodeset\n");
      (*xmlFree)(puVar1);
      puVar1 = (undefined8 *)0x0;
    }
    else {
      memset(__s,0,param_1 << 2);
      *(int *)((int)puVar1 + 4) = param_1;
    }
  }
  return puVar1;
}
