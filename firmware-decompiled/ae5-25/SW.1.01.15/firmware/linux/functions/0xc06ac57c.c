// 功能：NDISC 子系统退出清理：注销 sysctl、清空邻居表并注销 pernet 子系统。
// 名称：ndisc_cleanup
// 地址：0xc06ac57c
// 组件：Linux
// 反编译器：Ghidra 12.2

void ndisc_cleanup(void)

{
  neigh_sysctl_unregister(&DAT_c0832b6c);
  neigh_table_clear(1,&DAT_c0832b40);
  unregister_pernet_subsys(&DAT_c0832c58);
  return;
}
