// 功能：功能未能确认；可见对 read、write 的调用。
// 名称：copy
// 地址：0x1e8ac
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

int copy(EVP_PKEY_CTX *dst,EVP_PKEY_CTX *src)

{
  ssize_t sVar1;
  size_t __n;
  undefined1 *__buf;
  undefined1 auStack_24 [16];

  while (__n = read((int)dst,auStack_24,10), 0 < (int)__n) {
    __buf = auStack_24;
    for (; __n != 0; __n = __n - sVar1) {
      sVar1 = write((int)src,__buf,__n);
      __buf = __buf + sVar1;
    }
  }
  return __n;
}
