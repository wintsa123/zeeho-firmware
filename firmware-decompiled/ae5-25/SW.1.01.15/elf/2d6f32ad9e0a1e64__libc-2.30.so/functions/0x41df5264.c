// 功能：实现 regcomp：处理相关业务逻辑；调用 malloc、strlen、FUN_41df4204、re_compile_fastmap、free，根据条件分支处理，返回处理结果。
// 名称：regcomp
// 地址：0x41df5264
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int regcomp(regex_t *__preg,char *__pattern,int __cflags)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  __preg->buffer = (uchar *)0x0;
  __preg->allocated = 0;
  __preg->used = 0;
  uVar4 = 0x3b2fc;
  if ((__cflags & 1U) == 0) {
    uVar4 = 0x10102c6;
  }
  pcVar1 = malloc(0x100);
  __preg->fastmap = pcVar1;
  if (pcVar1 == (char *)0x0) {
    return 0xc;
  }
  bVar5 = (__cflags & 4U) != 0;
  if (bVar5) {
    uVar4 = uVar4 & 0xffffffbf;
  }
  uVar4 = uVar4 | (__cflags & 2U) << 0x15;
  __preg->field_0x1c =
       bVar5 << 7 | (byte)(((__cflags & 0xfU) >> 3) << 4) | __preg->field_0x1c & 0x6f;
  if (bVar5) {
    uVar4 = uVar4 | 0x100;
  }
  __preg->translate = (uchar *)0x0;
  sVar2 = strlen(__pattern);
  iVar3 = FUN_41df4204(__preg,__pattern,sVar2,uVar4);
  if (iVar3 == 0x10) {
    iVar3 = 8;
  }
  else if (iVar3 == 0) {
    re_compile_fastmap(__preg);
    return 0;
  }
  free(__preg->fastmap);
  __preg->fastmap = (char *)0x0;
  return iVar3;
}
