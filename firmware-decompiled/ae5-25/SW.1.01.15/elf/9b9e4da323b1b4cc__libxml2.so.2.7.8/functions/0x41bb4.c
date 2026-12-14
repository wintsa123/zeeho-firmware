// 功能：实现 xmlNewCharRef：初始化、分配或创建对象并建立所需关联；调用 FUN_00040268、memset、xmlStrlen、xmlStrndup、xmlStrdup，使用字符串 "building character reference"，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewCharRef
// 地址：0x41bb4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewCharRef(undefined4 param_1,char *param_2)

{
  void *__s;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;

  if (param_2 == (char *)0x0) {
    __s = (void *)0x0;
  }
  else {
    __s = (void *)(*xmlMalloc)(0x3c);
    if (__s == (void *)0x0) {
      FUN_00040268("building character reference");
    }
    else {
      memset(__s,0,0x3c);
      *(undefined4 *)((int)__s + 0x20) = param_1;
      *(undefined4 *)((int)__s + 4) = 5;
      if (*param_2 == '&') {
        iVar1 = xmlStrlen(param_2 + 1);
        if (param_2[iVar1] == ';') {
          iVar1 = iVar1 + -1;
        }
        uVar2 = xmlStrndup(param_2 + 1,iVar1);
      }
      else {
        uVar2 = xmlStrdup(param_2);
      }
      *(undefined4 *)((int)__s + 8) = uVar2;
      if (__xmlRegisterCallbacks != 0) {
        piVar3 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar3 != 0) {
          puVar4 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar4)(__s);
        }
      }
    }
  }
  return __s;
}
