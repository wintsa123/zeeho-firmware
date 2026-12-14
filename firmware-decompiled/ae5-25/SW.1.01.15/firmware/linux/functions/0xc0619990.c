// 功能：注销网络协议：加锁清除协议 inuse 位并从 proto_list 摘除，随后销毁 sk、request_sock、tw_sock slab 缓存并释放名称字符串。
// 名称：proto_unregister
// 地址：0xc0619990
// 组件：Linux
// 反编译器：Ghidra 12.2

void proto_unregister(int param_1)

{
  int iVar1;
  int *piVar2;

  mutex_lock(&DAT_c082e088);
  if (*(int *)(param_1 + 0x50) != 0x3f) {
    _clear_bit(*(int *)(param_1 + 0x50),0xc084bde0);
  }
  piVar2 = *(int **)(param_1 + 0xc0);
  iVar1 = *(int *)(param_1 + 0xbc);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_1 + 0xbc) = 0x100;
  *(undefined4 *)(param_1 + 0xc0) = 0x200;
  mutex_unlock(&DAT_c082e088);
  kmem_cache_destroy(*(undefined4 *)(param_1 + 0x7c));
  iVar1 = *(int *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (iVar1 != 0) {
    kfree(*(undefined4 *)(iVar1 + 0xc));
    *(undefined4 *)(iVar1 + 0xc) = 0;
    kmem_cache_destroy(*(undefined4 *)(iVar1 + 8));
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  if ((*(int **)(param_1 + 0x90) != (int *)0x0) && (**(int **)(param_1 + 0x90) != 0)) {
    kmem_cache_destroy();
    kfree(*(undefined4 *)(*(int *)(param_1 + 0x90) + 4));
    **(undefined4 **)(param_1 + 0x90) = 0;
  }
  return;
}
