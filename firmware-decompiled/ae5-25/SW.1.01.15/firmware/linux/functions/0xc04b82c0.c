// 功能：功能未能确认；可见对 path_put、put_mnt_ns 的调用。
// 名称：mounts_release
// 地址：0xc04b82c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void mounts_release(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(*(int *)(param_2 + 0x78) + 0x48);
  path_put(puVar1 + 1);
  put_mnt_ns(*puVar1);
  seq_release_private(param_1,param_2);
  return;
}
