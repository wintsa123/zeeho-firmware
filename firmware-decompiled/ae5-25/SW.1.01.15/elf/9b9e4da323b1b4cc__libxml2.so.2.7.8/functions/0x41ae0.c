// 功能：功能未能确认；可见对 __xmlRegisterNodeDefaultValue 的调用。
// 名称：xmlNewDocFragment
// 地址：0x41ae0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewDocFragment(undefined4 param_1)

{
  void *__s;
  int *piVar1;
  undefined4 *puVar2;

  __s = (void *)(*xmlMalloc)(0x3c);
  if (__s == (void *)0x0) {
    FUN_00040268("building fragment");
  }
  else {
    memset(__s,0,0x3c);
    *(undefined4 *)((int)__s + 4) = 0xb;
    *(undefined4 *)((int)__s + 0x20) = param_1;
    if (__xmlRegisterCallbacks != 0) {
      piVar1 = (int *)__xmlRegisterNodeDefaultValue();
      if (*piVar1 != 0) {
        puVar2 = (undefined4 *)__xmlRegisterNodeDefaultValue();
        (*(code *)*puVar2)(__s);
      }
    }
  }
  return __s;
}
