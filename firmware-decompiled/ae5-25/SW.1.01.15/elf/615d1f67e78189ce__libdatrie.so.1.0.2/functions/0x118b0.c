// 功能：实现 trie_new：初始化、分配或创建对象并建立所需关联；调用 malloc、alpha_map_clone、FUN_00010cc8、FUN_0001143c、FUN_00010dac，根据条件分支处理，返回处理结果。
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
