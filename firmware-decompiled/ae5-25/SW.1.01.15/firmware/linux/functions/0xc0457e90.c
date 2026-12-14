// 功能：把任务的 nsproxy 切换到指定 cgroup 命名空间：检查 NS_CAPABLE(CAP_SYS_ADMIN) 权限，递增新命名空间引用、递减旧引用并按需释放旧的 cgroup_namespace。
// 名称：cgroupns_install
// 地址：0xc0457e90
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroupns_install(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar2 = ns_capable(&DAT_c0808774,0x15);
  if ((iVar2 == 0) || (iVar2 = ns_capable(*(undefined4 *)(param_2 + 0xc),0x15), iVar2 == 0)) {
    return 0xffffffff;
  }
  piVar3 = *(int **)(param_1 + 0x18);
  piVar4 = (int *)(param_2 + -4);
  if (piVar3 != piVar4) {
    if (piVar4 != (int *)0x0) {
      HintPreloadData(piVar4);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      piVar3 = *(int **)(param_1 + 0x18);
    }
    if (piVar3 != (int *)0x0) {
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        free_cgroup_ns();
        *(int **)(param_1 + 0x18) = piVar4;
        return 0;
      }
    }
    *(int **)(param_1 + 0x18) = piVar4;
  }
  return 0;
}
