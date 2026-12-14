// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nl_addr_put、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000389a0
// 地址：0x389a0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_000389a0(int param_1)

{
  int iVar1;
  uint uVar2;
  void *__ptr;

  __ptr = *(void **)(param_1 + 0x37c);
  if (*(int *)((int)__ptr + 0xc) != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      nl_addr_put(*(undefined4 *)(*(int *)((int)__ptr + 0x14) + iVar1));
    } while (uVar2 < *(uint *)((int)__ptr + 0xc));
  }
  free(*(void **)((int)__ptr + 0x14));
  free(__ptr);
  *(undefined4 *)(param_1 + 0x37c) = 0;
  return;
}
