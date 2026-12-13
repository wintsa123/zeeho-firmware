// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：inet6_option_append
// 地址：0x41e19628
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int inet6_option_append(cmsghdr *__cmsg,uint8_t *__typep,int __multx,int __plusy)

{
  void *__dest;
  size_t __n;

  __n = 1;
  if (*__typep != '\0') {
    __n = __typep[1] + 2;
  }
  __dest = (void *)FUN_41e1955c(__cmsg,__n,__multx,__plusy,__plusy);
  if (__dest == (void *)0x0) {
    return -1;
  }
  memcpy(__dest,__typep,__n);
  return 0;
}
