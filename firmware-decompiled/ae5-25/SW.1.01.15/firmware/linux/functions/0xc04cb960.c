// 功能：/proc/<pid>/net 目录的 lookup：取目标任务关联的 net 命名空间，任务退出/为空返回 -ENOENT(-2)；否则在 net->proc_net 目录项下调用 proc_lookup_de 查找子项。
// 名称：proc_tgid_net_lookup
// 地址：0xc04cb960
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
proc_tgid_net_lookup(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = get_proc_task_net();
  if (iVar1 == 0) {
    return 0xfffffffe;
  }
  uVar2 = proc_lookup_de(*(undefined4 *)(iVar1 + 0x5c),param_1,param_2,param_4);
  return uVar2;
}
