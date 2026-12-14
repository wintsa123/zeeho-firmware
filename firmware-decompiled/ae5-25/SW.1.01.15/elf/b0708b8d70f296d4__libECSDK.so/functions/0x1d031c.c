// 功能：实现 sk_insert：设置、写入或发送数据；调用 CRYPTO_realloc、memmove，使用字符串 "stack.c"，根据条件分支处理，返回处理结果。
// 名称：sk_insert
// 地址：0x1d031c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int sk_insert(_STACK *sk,void *data,int where)

{
  size_t __n;
  int iVar1;
  int iVar2;
  char **addr;

  if (sk == (_STACK *)0x0) {
    return 0;
  }
  iVar1 = sk->num;
  iVar2 = iVar1 + 1;
  addr = sk->data;
  if (sk->num_alloc <= iVar2) {
    addr = CRYPTO_realloc(addr,sk->num_alloc << 3,"stack.c",0xbb);
    if (addr == (char **)0x0) {
      return 0;
    }
    iVar1 = sk->num;
    sk->data = addr;
    iVar2 = iVar1 + 1;
    sk->num_alloc = sk->num_alloc << 1;
  }
  if (where < iVar1 && -1 < where) {
    __n = ((1 - where) + iVar1) * 4;
    if (iVar1 < where) {
      __n = 4;
    }
    memmove((void *)(((iVar1 * 4 + 8) - __n) + (int)addr),
            (void *)(((iVar1 * 4 + 4) - __n) + (int)addr),__n);
    addr[where] = data;
  }
  else {
    addr[iVar1] = data;
  }
  sk->num = iVar2;
  sk->sorted = 0;
  return iVar2;
}
