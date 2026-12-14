// 功能：/proc/<pid>/net 目录的 readdir：从 m->private 取 inode，经 get_proc_task_net 获取目标任务 net；取不到返回 -EINVAL(-22)，否则用 proc_readdir_de 枚举 net->proc_net 下条目。
// 名称：proc_tgid_net_readdir
// 地址：0xc04cb980
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_tgid_net_readdir(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_proc_task_net(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  uVar2 = proc_readdir_de(*(undefined4 *)(iVar1 + 0x5c),param_1,param_2,param_4);
  return uVar2;
}
