// 功能：功能未能确认；FUSE的销毁路径（fuse_destroy_inode），调用 software_udf、call_rcu_sched。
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
