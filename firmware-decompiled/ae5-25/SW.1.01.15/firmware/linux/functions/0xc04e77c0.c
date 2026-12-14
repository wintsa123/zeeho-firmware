// 功能：释放 fuse_dev：若仍关联连接则从连接设备链表摘除并递减连接引用，最后 kfree 设备对象。
// 名称：fuse_dev_free
// 地址：0xc04e77c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_dev_free(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (*param_1 != 0) {
    piVar2 = (int *)param_1[7];
    iVar1 = param_1[6];
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    param_1[6] = 0x100;
    param_1[7] = 0x200;
    fuse_conn_put();
  }
  kfree(param_1);
  return;
}
