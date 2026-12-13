// 功能：功能未能确认；可见对 memset 的调用。
// 名称：inet6_opt_finish
// 地址：0x41e19bec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_opt_finish(void *__extbuf,socklen_t __extlen,int __offset)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  if (1 < (uint)__offset) {
    uVar1 = -__offset & 7;
    uVar2 = __offset + uVar1;
    if (__extbuf == (void *)0x0) {
      return uVar2;
    }
    if (uVar2 <= __extlen) {
      bVar3 = uVar1 == 1;
      if (bVar3) {
        uVar1 = 0;
      }
      if (bVar3) {
        *(char *)((int)__extbuf + __offset) = (char)uVar1;
        return uVar2;
      }
      if (uVar1 == 0) {
        return uVar2;
      }
      *(undefined1 *)((int)__extbuf + __offset) = 1;
      *(char *)((int)__extbuf + __offset + 1) = (char)(uVar1 - 2);
      memset((void *)((int)__extbuf + __offset + 2),0,uVar1 - 2 & 0xff);
      return uVar2;
    }
  }
  return -1;
}
