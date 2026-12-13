// 功能：功能未能确认；可见对 check_for_release、cgroup_file_notify 的调用。
// 名称：cgroup_update_populated
// 地址：0xc0458cc0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0458ce8) */

void cgroup_update_populated(int param_1,int param_2)

{
  int iVar1;

  while( true ) {
    iVar1 = *(int *)(param_1 + 0x74);
    if (param_2 == 0) {
      iVar1 = iVar1 + -1;
      *(int *)(param_1 + 0x74) = iVar1;
    }
    else {
      *(int *)(param_1 + 0x74) = iVar1 + 1;
    }
    if (iVar1 != 0) break;
    check_for_release(param_1);
    cgroup_file_notify(param_1 + 0x80);
    param_1 = *(int *)(param_1 + 0x24);
    if (param_1 == 0) {
      return;
    }
  }
  return;
}
