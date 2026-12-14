// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fast_padded_malloc、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0027014c
// 地址：0x27014c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_0027014c(int param_1,int param_2,size_t param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  size_t __n;
  char *__src;

  iVar4 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar4 + 0x16a0) == 0) {
    return 0;
  }
  if (*(int *)(iVar4 + 0x1704) == *(int *)(iVar4 + 0x16a4)) {
    iVar3 = 0;
    __n = param_3;
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x170c) >> 3;
    __n = param_3 - iVar3;
  }
  if ((7 < (int)__n) && (iVar3 < (int)(param_3 - 4))) {
    __src = (char *)(param_2 + iVar3);
    pcVar2 = __src;
    do {
      if ((((*pcVar2 == '\0') && (pcVar2[1] == '\0')) && (pcVar2[2] == '\x01')) &&
         (pcVar2[3] == -0x4a)) {
        bVar1 = *(byte *)(param_2 + iVar3 + 4);
        if ((bVar1 & 0x40) != 0) {
          return 0;
        }
        av_fast_padded_malloc(iVar4 + 0x16a4,iVar4 + 0x16ac,__n);
        if (*(void **)(iVar4 + 0x16a4) == (void *)0x0) {
          return 0xfffffff4;
        }
        memcpy(*(void **)(iVar4 + 0x16a4),__src,__n);
        *(size_t *)(iVar4 + 0x16a8) = __n;
        return bVar1 & 0x40;
      }
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 1;
    } while (iVar3 != param_3 - 4);
  }
  return 0;
}
