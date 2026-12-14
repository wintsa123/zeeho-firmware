// 功能：实现 tfind：处理相关业务逻辑；根据条件分支处理，包含循环遍历，使用常量 0xfffffffe，返回处理结果。
// 名称：tfind
// 地址：0x41e07178
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * tfind(void *__key,void **__rootp,__compar_fn_t __compar)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;

  if (__rootp == (void **)0x0) {
    return (void *)0x0;
  }
  pvVar4 = *__rootp;
  while( true ) {
    puVar1 = (undefined4 *)((uint)pvVar4 & 0xfffffffe);
    if (puVar1 == (undefined4 *)0x0) {
      return (void *)0x0;
    }
    iVar2 = (*__compar)(__key,(void *)*puVar1);
    puVar3 = puVar1 + 2;
    if (iVar2 == 0) break;
    if (iVar2 < 0) {
      puVar3 = puVar1 + 1;
    }
    pvVar4 = (void *)*puVar3;
  }
  return puVar1;
}
