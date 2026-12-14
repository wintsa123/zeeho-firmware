// 功能：实现 insque：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：insque
// 地址：0x41e05280
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void insque(void *__elem,void *__prev)

{
  int iVar1;

  if (__prev == (void *)0x0) {
    *(undefined4 *)__elem = 0;
    *(undefined4 *)((int)__elem + 4) = 0;
    return;
  }
  iVar1 = *(int *)__prev;
  *(void **)__prev = __elem;
  if (iVar1 != 0) {
    *(void **)(iVar1 + 4) = __elem;
  }
  *(int *)__elem = iVar1;
  *(void **)((int)__elem + 4) = __prev;
  return;
}
