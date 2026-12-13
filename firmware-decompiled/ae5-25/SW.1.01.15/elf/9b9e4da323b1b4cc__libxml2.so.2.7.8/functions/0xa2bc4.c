// 功能：功能未能确认；可见对 xmlFindCharEncodingHandler、__xmlSimpleError 的调用。
// 名称：FUN_000a2bc4
// 地址：0xa2bc4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_000a2bc4(int param_1,uint param_2,undefined4 param_3)

{
  void *__s;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = param_2;
  __s = (void *)(*xmlMalloc)(0x7c);
  if (__s == (void *)0x0) {
    FUN_000a29ae("creating saving context");
  }
  else {
    memset(__s,0,0x7c);
    if (param_1 != 0) {
      iVar1 = xmlFindCharEncodingHandler(param_1);
      *(int *)((int)__s + 0x14) = iVar1;
      if (iVar1 == 0) {
        __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",param_1,uVar3,param_3);
        FUN_000a2a4c(__s);
        return (void *)0x0;
      }
      uVar2 = xmlStrdup(param_1);
      *(undefined4 *)((int)__s + 0x74) = 0;
      *(undefined4 *)((int)__s + 0x10) = uVar2;
    }
    FUN_000a29c4(__s);
    if (*(int *)((int)__s + 0x20) << 0x1d < 0) {
      param_2 = param_2 | 4;
    }
    *(uint *)((int)__s + 0x20) = param_2;
    if ((int)(param_2 << 0x1f) < 0) {
      uVar2 = 1;
    }
    else {
      if (-1 < (int)(param_2 << 0x18)) {
        return __s;
      }
      uVar2 = 2;
    }
    *(undefined4 *)((int)__s + 0x28) = uVar2;
  }
  return __s;
}
