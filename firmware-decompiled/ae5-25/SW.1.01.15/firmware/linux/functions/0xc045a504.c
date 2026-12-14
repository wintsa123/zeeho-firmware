// 功能：销毁一个空 cgroup：确认 populated 为 0 且无在线子 css 后，置 CSS_DYING、kill 各 css、移除 kernfs 节点、向父 cgroup 传播 release 并 kill percpu_ref 完成延迟销毁。
// 名称：cgroup_destroy_locked
// 地址：0xc045a504
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc045a560) */

undefined4 cgroup_destroy_locked(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  if ((*(int *)(param_1 + 0x74) == 0) && (iVar1 = css_has_online_children(), iVar1 == 0)) {
    *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffd;
    disableIRQinterrupts();
    for (piVar2 = *(int **)(param_1 + 0xac); (int *)(param_1 + 0xac) != piVar2;
        piVar2 = (int *)*piVar2) {
      *(undefined1 *)(piVar2[-1] + 0xa0) = 1;
    }
    enableIRQinterrupts();
    piVar2 = (int *)(param_1 + 0x8c);
    do {
      iVar1 = *piVar2;
      piVar2 = piVar2 + 1;
      if (iVar1 != 0) {
        kill_css();
      }
    } while (piVar2 != (int *)(param_1 + 0xa8));
    kernfs_remove(*(undefined4 *)(param_1 + 0x78));
    check_for_release(*(undefined4 *)(param_1 + 0x24));
    percpu_ref_kill_and_confirm(param_1 + 8,0);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xfffffff0;
  }
  return uVar3;
}
