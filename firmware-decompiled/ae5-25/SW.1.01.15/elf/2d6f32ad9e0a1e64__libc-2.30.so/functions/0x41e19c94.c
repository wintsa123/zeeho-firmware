// 功能：实现 inet6_opt_find：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：inet6_opt_find
// 地址：0x41e19c94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_opt_find(void *__extbuf,socklen_t __extlen,int __offset,uint8_t __type,socklen_t *__lenp,
                  void **__databufp)

{
  uint uVar1;
  uint uVar2;

  if (__offset == 0) {
    __offset = 2;
  }
  else if (__offset == 1) {
    return -1;
  }
  do {
    if (__extlen <= (uint)__offset) {
      return -1;
    }
    while( true ) {
      uVar1 = __offset + 1;
      if (*(uint8_t *)((int)__extbuf + __offset) == '\0') break;
      if (*(uint8_t *)((int)__extbuf + __offset) == __type) {
        uVar2 = (uint)*(byte *)((int)__extbuf + __offset + 1U);
        uVar1 = __offset + 2U + uVar2;
        if (__extlen < uVar1) {
          return -1;
        }
        *__lenp = uVar2;
        *__databufp = (void *)((int)__extbuf + __offset + 2U);
        return uVar1;
      }
      __offset = (uint)*(byte *)((int)__extbuf + __offset + 1U) + __offset + 2U;
      if (__extlen <= (uint)__offset) {
        return -1;
      }
    }
    __offset = uVar1;
    if (__type == '\0') {
      *__lenp = 0;
      *__databufp = (void *)((int)__extbuf + uVar1);
      return uVar1;
    }
  } while( true );
}
