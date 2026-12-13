// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_000124aa
// 地址：0x124aa
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void FUN_000124aa(int param_1)

{
  int iVar1;
  int iVar2;
  uint __n;

  iVar2 = *(int *)(param_1 + 0x1c);
  thunk_FUN_00016a74(iVar2);
  __n = *(uint *)(iVar2 + 0x14);
  if (*(uint *)(param_1 + 0x10) <= *(uint *)(iVar2 + 0x14)) {
    __n = *(uint *)(param_1 + 0x10);
  }
  if (__n != 0) {
    memcpy(*(void **)(param_1 + 0xc),*(void **)(iVar2 + 0x10),__n);
    iVar1 = *(int *)(iVar2 + 0x14);
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + __n;
    *(uint *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + __n;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + __n;
    iVar1 = iVar1 - __n;
    *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - __n;
    *(int *)(iVar2 + 0x14) = iVar1;
    if (iVar1 == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    }
  }
  return;
}
