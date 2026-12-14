// 功能：释放 fuse_inode：检查写文件与写回请求链表应为空，释放预分配 forget 请求，并通过 call_rcu_sched 延迟释放 inode 内存。
// 名称：fuse_destroy_inode
// 地址：0xc04e7848
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_destroy_inode(int param_1)

{
  code *pcVar1;

  if (param_1 + 0x160 != *(int *)(param_1 + 0x160)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04e7880);
    (*pcVar1)();
  }
  if (param_1 + 0x168 != *(int *)(param_1 + 0x168)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04e7882);
    (*pcVar1)();
  }
  kfree(*(undefined4 *)(param_1 + 0x138));
  call_rcu_sched(param_1 + 0xa0,0xc04e7339);
  return;
}
