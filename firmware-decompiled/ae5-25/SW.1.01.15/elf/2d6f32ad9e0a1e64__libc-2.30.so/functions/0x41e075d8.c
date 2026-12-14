// 功能：实现 lsearch：处理相关业务逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：lsearch
// 地址：0x41e075d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * lsearch(void *__key,void *__base,size_t *__nmemb,size_t __size,__compar_fn_t __compar)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;

  uVar3 = 0;
  pvVar2 = __base;
  if (*__nmemb == 0) {
    uVar4 = 0;
  }
  else {
    do {
      iVar1 = (*__compar)(__key,pvVar2);
      uVar4 = *__nmemb;
      if (iVar1 == 0) {
        if ((pvVar2 == (void *)0x0 || uVar3 <= uVar4) && (pvVar2 != (void *)0x0 && uVar4 != uVar3))
        {
          return pvVar2;
        }
        break;
      }
      uVar3 = uVar3 + 1;
      pvVar2 = (void *)((int)pvVar2 + __size);
    } while (uVar3 < uVar4);
  }
  pvVar2 = memcpy((void *)(uVar4 * __size + (int)__base),__key,__size);
  *__nmemb = *__nmemb + 1;
  return pvVar2;
}
