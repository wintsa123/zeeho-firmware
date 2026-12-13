// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_00011cb0
// 地址：0x11cb0
// 组件：nanddump
// 反编译器：Ghidra 12.2

void * FUN_00011cb0(char *param_1,char *param_2)

{
  size_t __n;
  size_t sVar1;
  void *__dest;
  void *__dest_00;
  char cVar2;
  bool bVar3;

  __n = strlen(param_1);
  sVar1 = strlen(param_2);
  __dest = (void *)FUN_00011c40(__n + sVar1 + 2);
  memcpy(__dest,param_1,__n);
  __dest_00 = (void *)((int)__dest + __n);
  cVar2 = *(char *)((int)__dest_00 + -1);
  bVar3 = cVar2 != '/';
  if (bVar3) {
    cVar2 = '/';
    __dest_00 = (void *)(__n + 1 + (int)__dest);
  }
  if (bVar3) {
    *(char *)((int)__dest + __n) = cVar2;
  }
  memcpy(__dest_00,param_2,sVar1 + 1);
  return __dest;
}
