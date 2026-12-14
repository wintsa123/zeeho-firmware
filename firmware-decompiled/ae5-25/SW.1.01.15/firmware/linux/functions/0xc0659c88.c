// 功能：销毁空的本地端口绑定桶：断言桶内无套接字后将其从哈希链摘除并释放缓存节点。
// 名称：inet_bind_bucket_destroy
// 地址：0xc0659c88
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_bind_bucket_destroy(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x14) != 0) {
    return;
  }
  iVar2 = *(int *)(param_2 + 0xc);
  piVar1 = *(int **)(param_2 + 0x10);
  *piVar1 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  kmem_cache_free();
  return;
}
