// 功能：功能未能确认；可见对 alpha_map_clone、alpha_map_free 的调用。
// 名称：trie_new
// 地址：0x118b0
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int * trie_new(undefined4 param_1)

{
  int *__ptr;
  int iVar1;

  __ptr = malloc(0x10);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  iVar1 = alpha_map_clone(param_1);
  *__ptr = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_00010cc8();
    __ptr[1] = iVar1;
    if (iVar1 != 0) {
      iVar1 = FUN_0001143c();
      __ptr[2] = iVar1;
      if (iVar1 != 0) {
        __ptr[3] = 1;
        return __ptr;
      }
      FUN_00010dac(__ptr[1]);
    }
    alpha_map_free(*__ptr);
  }
  free(__ptr);
  return (int *)0x0;
}
