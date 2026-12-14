// 功能：proc_nr_dentry：通过 proc_doulongvec_minmax 读写 /proc/sys/fs/dentry-state 的统计数组（总数、未使用数、淘汰阈值等）。
// 名称：proc_nr_dentry
// 地址：0xc04a1524
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_nr_dentry(void)

{
  DAT_c08198b4 = DAT_c08198d0 & ~((int)DAT_c08198d0 >> 0x1f);
  DAT_c08198b8 = DAT_c08198cc & ~((int)DAT_c08198cc >> 0x1f);
  proc_doulongvec_minmax();
  return;
}
