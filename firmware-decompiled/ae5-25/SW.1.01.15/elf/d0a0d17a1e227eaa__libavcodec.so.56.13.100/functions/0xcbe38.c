// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cbe38
// 地址：0xcbe38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_000cbe38(undefined4 param_1,int param_2,char *param_3,undefined4 *param_4,int *param_5,
            void *param_6,int param_7,int param_8)

{
  int iVar1;
  void *__dest;
  char cVar2;
  size_t __n;

  cVar2 = '\0';
  if (param_3 != (char *)0x0) {
    cVar2 = *param_3;
  }
  if ((*(int *)(param_2 + 0x60) == 0) ||
     (((param_8 == 0 ||
       ((((uint)(cVar2 == 'a') & *(uint *)(param_2 + 0x5c) >> 3) == 0 &&
        (cVar2 != '\0' && cVar2 != 'k')))) && (cVar2 != 'e')))) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 100) + param_7;
  *param_5 = iVar1;
  __dest = (void *)av_malloc(iVar1 + 0x20);
  __n = *(size_t *)(param_2 + 100);
  *param_4 = __dest;
  memcpy(__dest,*(void **)(param_2 + 0x60),__n);
  memcpy((void *)((int)__dest + __n),param_6,param_7 + 0x20);
  return 1;
}
