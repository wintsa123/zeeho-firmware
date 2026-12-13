// 功能：功能未能确认；可见对 find_task_by_vpid、__task_pid_nr_ns 的调用。
// 名称：do_send_specific
// 地址：0xc04261f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_send_specific(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = param_4;
  iVar1 = find_task_by_vpid(param_2);
  if ((iVar1 == 0) || ((0 < param_1 && (iVar2 = __task_pid_nr_ns(iVar1,4,0), param_1 != iVar2)))) {
    return -3;
  }
  iVar2 = check_kill_permission(param_3,param_4,iVar1);
  if (iVar2 != 0 || param_3 == 0) {
    return iVar2;
  }
  iVar1 = do_send_sig_info(param_3,param_4,iVar1,0,uVar3);
  if (iVar1 == -3) {
    iVar1 = 0;
  }
  return iVar1;
}
