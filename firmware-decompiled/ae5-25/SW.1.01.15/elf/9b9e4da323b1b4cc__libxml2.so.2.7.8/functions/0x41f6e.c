// 功能：实现 xmlNewComment：初始化、分配或创建对象并建立所需关联；调用 FUN_00040268、memset、xmlStrdup、__xmlRegisterNodeDefaultValue，使用字符串 "building comment"，根据条件分支处理，返回处理结果。
// 名称：xmlNewComment
// 地址：0x41f6e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * xmlNewComment(int param_1)

{
  void *__s;
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;

  __s = (void *)(*xmlMalloc)(0x3c);
  if (__s == (void *)0x0) {
    FUN_00040268("building comment");
  }
  else {
    memset(__s,0,0x3c);
    *(undefined4 *)((int)__s + 4) = 8;
    *(char **)((int)__s + 8) = "comment";
    if (param_1 != 0) {
      uVar1 = xmlStrdup(param_1);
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
