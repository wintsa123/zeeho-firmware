// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_00011fec、memcpy，根据条件分支处理，返回处理结果。
// 名称：FUN_0001205c
// 地址：0x1205c
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void * FUN_0001205c(char *param_1,char *param_2)

{
  size_t __n;
  size_t sVar1;
  void *__dest;
  void *__dest_00;
  char cVar2;
  bool bVar3;

  __n = strlen(param_1);
  sVar1 = strlen(param_2);
  __dest = (void *)FUN_00011fec(__n + sVar1 + 2);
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
