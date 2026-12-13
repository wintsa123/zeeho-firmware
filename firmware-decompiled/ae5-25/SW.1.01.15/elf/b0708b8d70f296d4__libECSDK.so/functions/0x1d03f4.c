// 功能：功能未能确认；可见对 sk_delete 的调用。
// 名称：sk_delete_ptr
// 地址：0x1d03f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * sk_delete_ptr(_STACK *st,void *p)

{
  void *pvVar1;
  char **ppcVar2;
  int loc;

  if (st->num < 1) {
    return (void *)0x0;
  }
  ppcVar2 = st->data;
  if (p == *ppcVar2) {
    loc = 0;
  }
  else {
    loc = 0;
    do {
      loc = loc + 1;
      if (loc == st->num) {
        return (void *)0x0;
      }
      ppcVar2 = ppcVar2 + 1;
    } while (*ppcVar2 != p);
  }
  pvVar1 = sk_delete(st,loc);
  return pvVar1;
}
