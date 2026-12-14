// 功能：输出 cgroup.events 的内容：根据 cgroup 的 populated 计数是否非零打印 populated 1 或 0。
// 名称：cgroup_events_show
// 地址：0xc04568c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroup_events_show(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = *(int *)(*(int *)(**(int **)(param_1 + 0x48) + 0x40) + 0x50);
  piVar2 = *(int **)(*(int *)(**(int **)(param_1 + 0x48) + 8) + 0x40);
  if (iVar1 != 0) {
    piVar2 = (int *)piVar2[*(int *)(iVar1 + 0x44) + 0x23];
  }
  seq_printf(param_1,"populated %d\n",*(int *)(*piVar2 + 0x74) != 0,*piVar2,param_4);
  return 0;
}
