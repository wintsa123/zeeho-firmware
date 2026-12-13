// 功能：分配清零的内存。
// 名称：calloc
// 地址：0x410109e4
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void * calloc(size_t __nmemb,size_t __size)

{
  void *pvVar1;
  size_t sVar2;

  if ((__size == 0 || (__nmemb | __size) < 0x10000) ||
     (sVar2 = FUN_41013978(__size * __nmemb), sVar2 == __nmemb)) {
    pvVar1 = malloc(__size * __nmemb);
    return pvVar1;
  }
  return (void *)0x0;
}
