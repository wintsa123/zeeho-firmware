// 功能：在升序数组中二分查找目标元素：每次取中点调用比较回调，命中返回元素地址，未找到返回 NULL。
// 名称：bsearch
// 地址：0xc053b720
// 组件：Linux
// 反编译器：Ghidra 12.2

void * bsearch(void *__key,void *__base,size_t __nmemb,size_t __size,__compar_fn_t __compar)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;

  if (__nmemb != 0) {
    uVar3 = 0;
    do {
      while( true ) {
        uVar2 = uVar3 + (__nmemb - uVar3 >> 1);
        pvVar4 = (void *)(__size * uVar2 + (int)__base);
        iVar1 = (*__compar)(__key,pvVar4);
        if (-1 < iVar1) break;
        __nmemb = uVar2;
        if (uVar2 <= uVar3) {
          return (void *)0x0;
        }
      }
      if (iVar1 == 0) {
        return pvVar4;
      }
      uVar3 = uVar2 + 1;
    } while (uVar3 < __nmemb);
  }
  return (void *)0x0;
}
