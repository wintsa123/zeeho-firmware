// 功能：功能未能确认；可见对 __xmlRandom 的调用。
// 名称：xmlHashCreate
// 地址：0x4f19c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlHashCreate(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  void *__s;
  undefined4 uVar3;

  if (param_1 < 1) {
    param_1 = 0x100;
  }
  puVar2 = (undefined4 *)(*xmlMalloc)(0x14);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    pcVar1 = xmlMalloc;
    puVar2[2] = 0;
    puVar2[3] = 0;
    __s = (void *)(*pcVar1)(param_1 * 0x18);
    *puVar2 = __s;
    if (__s == (void *)0x0) {
      (*xmlFree)(puVar2);
      return (undefined4 *)0x0;
    }
    memset(__s,0,param_1 * 0x18);
    uVar3 = __xmlRandom();
    puVar2[4] = uVar3;
  }
  return puVar2;
}
