// 功能：功能未能确认；可见对 xmlStrndup、__xmlRegisterNodeDefaultValue 的调用。
// 名称：xmlNewCDataBlock
// 地址：0x41fe0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewCDataBlock(undefined4 param_1,int param_2,undefined4 param_3)

{
  void *__s;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;

  __s = (void *)(*xmlMalloc)(0x3c);
  if (__s == (void *)0x0) {
    FUN_00040268("building CDATA");
  }
  else {
    memset(__s,0,0x3c);
    *(undefined4 *)((int)__s + 0x20) = param_1;
    *(undefined4 *)((int)__s + 4) = 4;
    if (param_2 != 0) {
      uVar1 = xmlStrndup(param_2,param_3);
      *(undefined4 *)((int)__s + 0x28) = uVar1;
    }
    if (__xmlRegisterCallbacks != 0) {
      piVar2 = (int *)__xmlRegisterNodeDefaultValue();
      if (*piVar2 != 0) {
        puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
        (*(code *)*puVar3)(__s);
      }
    }
  }
  return __s;
}
