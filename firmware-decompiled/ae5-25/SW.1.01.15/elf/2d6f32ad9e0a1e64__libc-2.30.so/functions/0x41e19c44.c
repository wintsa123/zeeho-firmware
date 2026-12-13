// 功能：功能未能确认；可见循环处理逻辑。
// 名称：inet6_opt_next
// 地址：0x41e19c44
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_opt_next(void *__extbuf,socklen_t __extlen,int __offset,uint8_t *__typep,socklen_t *__lenp
                  ,void **__databufp)

{
  uint8_t uVar1;
  uint uVar2;
  uint uVar3;

  if (__offset == 0) {
    uVar3 = 2;
    while (uVar3 < __extlen) {
      while( true ) {
        uVar1 = *(uint8_t *)((int)__extbuf + uVar3);
        __offset = uVar3 + 1;
        if (uVar1 == '\0') break;
        if (uVar1 != '\x01') {
          uVar2 = (uint)*(byte *)((int)__extbuf + uVar3 + 1) + uVar3 + 2;
          if (__extlen < uVar2) {
            return -1;
          }
          *__typep = uVar1;
          *__lenp = (uint)*(byte *)((int)__extbuf + uVar3 + 1);
          *__databufp = (void *)((int)__extbuf + uVar3 + 2);
          return uVar2;
        }
        uVar3 = (uint)*(byte *)((int)__extbuf + uVar3 + 1) + uVar3 + 2;
        if (__extlen <= uVar3) {
          return -1;
        }
      }
LAB_41e19c74:
      uVar3 = __offset;
    }
  }
  else if (__offset != 1) goto LAB_41e19c74;
  return -1;
}
