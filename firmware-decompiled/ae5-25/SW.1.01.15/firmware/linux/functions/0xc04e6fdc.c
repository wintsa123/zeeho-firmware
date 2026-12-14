// 功能：释放 FUSE 连接对象：断言设备链表为空（否则告警），随后通过 call_rcu_sched 延迟释放连接内存。
// 名称：fuse_free_conn
// 地址：0xc04e6fdc
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_free_conn(int param_1)

{
  if (param_1 + 0x24c == *(int *)(param_1 + 0x24c)) {
    call_rcu_sched(param_1 + 8,8);
    return;
  }
  warn_slowpath_null("fs/fuse/inode.c",0x3cf);
  call_rcu_sched(param_1 + 8,8);
  return;
}
