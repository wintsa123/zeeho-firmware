// 功能：功能未能确认；可见对 xmlStrdup、__xmlRegisterNodeDefaultValue 的调用。
// 名称：xmlNewDtd
// 地址：0x4150e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewDtd(int param_1,int param_2,int param_3,int param_4)

{
  void *__s;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
    __s = (void *)(*xmlMalloc)(0x40);
    if (__s == (void *)0x0) {
      FUN_00040268("building DTD");
    }
    else {
      memset(__s,0,0x40);
      *(undefined4 *)((int)__s + 4) = 0xe;
      if (param_2 != 0) {
        uVar1 = xmlStrdup(param_2);
        *(undefined4 *)((int)__s + 8) = uVar1;
      }
      if (param_3 != 0) {
        uVar1 = xmlStrdup(param_3);
        *(undefined4 *)((int)__s + 0x34) = uVar1;
      }
      if (param_4 != 0) {
        uVar1 = xmlStrdup(param_4);
        *(undefined4 *)((int)__s + 0x38) = uVar1;
      }
      if (param_1 != 0) {
        *(void **)(param_1 + 0x30) = __s;
      }
      *(int *)((int)__s + 0x20) = param_1;
      if (__xmlRegisterCallbacks != 0) {
        piVar2 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar2 != 0) {
          puVar3 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar3)(__s);
        }
      }
    }
  }
  else {
    __s = (void *)0x0;
  }
  return __s;
}
