// 功能：功能未能确认；可见对 xmlStrdup、__xmlRegisterNodeDefaultValue 的调用。
// 名称：xmlNewNode
// 地址：0x41a04
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewNode(undefined4 param_1,int param_2)

{
  void *__s;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;

  if (param_2 == 0) {
    __s = (void *)0x0;
  }
  else {
    __s = (void *)(*xmlMalloc)(0x3c);
    if (__s == (void *)0x0) {
      FUN_00040268("building node");
    }
    else {
      memset(__s,0,0x3c);
      *(undefined4 *)((int)__s + 4) = 1;
      uVar1 = xmlStrdup(param_2);
      *(undefined4 *)((int)__s + 0x24) = param_1;
      *(undefined4 *)((int)__s + 8) = uVar1;
      if (__xmlRegisterCallbacks != 0) {
        piVar2 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar2 != 0) {
          puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar3)(__s);
        }
      }
    }
  }
  return __s;
}
