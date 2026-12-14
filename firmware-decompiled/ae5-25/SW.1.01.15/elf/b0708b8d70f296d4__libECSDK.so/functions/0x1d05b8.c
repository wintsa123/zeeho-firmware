// 功能：实现 sk_pop_free：清理、释放相关资源或注销对象；调用 sk_free，根据条件分支处理，包含循环遍历。
// 名称：sk_pop_free
// 地址：0x1d05b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void sk_pop_free(_STACK *st,func *func)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char **ppcVar4;

  if (st == (_STACK *)0x0) {
    return;
  }
  iVar1 = st->num;
  if (0 < iVar1) {
    ppcVar4 = st->data;
    iVar3 = 0;
    do {
      pcVar2 = ppcVar4[iVar3];
      while (pcVar2 != (char *)0x0) {
        (*func)(pcVar2);
        iVar1 = st->num;
        iVar3 = iVar3 + 1;
        if (iVar1 <= iVar3) goto sk_free;
        ppcVar4 = st->data;
        pcVar2 = ppcVar4[iVar3];
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
sk_free:
  sk_free(st);
  return;
}
