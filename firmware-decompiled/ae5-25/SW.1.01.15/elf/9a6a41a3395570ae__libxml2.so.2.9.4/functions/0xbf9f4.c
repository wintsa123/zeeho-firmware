// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、memset、xmlFindCharEncodingHandler、FUN_000bf9c0、xmlStrdup，使用字符串 "creating saving context"，根据条件分支处理，返回处理结果。
// 名称：FUN_000bf9f4
// 地址：0xbf9f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void * FUN_000bf9f4(int param_1,uint param_2)

{
  void *__s;
  int iVar1;
  undefined4 uVar2;

  __s = (void *)(*xmlMalloc)(0x7c);
  if (__s == (void *)0x0) {
    __xmlSimpleError(7,2,0,0,"creating saving context");
  }
  else {
    memset(__s,0,0x7c);
    if (param_1 != 0) {
      iVar1 = xmlFindCharEncodingHandler(param_1);
      *(int *)((int)__s + 0x14) = iVar1;
      if (iVar1 == 0) {
        __xmlSimpleError(7,0x57b,0,"unknown encoding %s\n",param_1);
        FUN_000bf9c0(__s);
        return (void *)0x0;
      }
      uVar2 = xmlStrdup(param_1);
      *(undefined4 *)((int)__s + 0x74) = 0;
      *(undefined4 *)((int)__s + 0x10) = uVar2;
    }
    FUN_000bf6a8(__s);
    if (*(int *)((int)__s + 0x20) << 0x1d < 0) {
      param_2 = param_2 | 4;
    }
    *(uint *)((int)__s + 0x20) = param_2;
    if ((int)(param_2 << 0x1f) < 0) {
      *(undefined4 *)((int)__s + 0x28) = 1;
    }
    else if ((int)(param_2 << 0x18) < 0) {
      *(undefined4 *)((int)__s + 0x28) = 2;
    }
  }
  return __s;
}
