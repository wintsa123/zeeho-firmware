// 功能：功能未能确认；可见对 pid_task、group_send_sig_info 的调用。
// 名称：kill_pid_info
// 地址：0xc042633c
// 组件：Linux
// 反编译器：Ghidra 12.2

int kill_pid_info(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  do {
    iVar2 = pid_task(param_3,0);
    iVar3 = -3;
    bVar1 = false;
    if (iVar2 != 0) {
      iVar3 = group_send_sig_info(param_1,param_2,iVar2);
      bVar1 = false;
      if (iVar3 != -3) {
        bVar1 = true;
      }
    }
    if (iVar2 == 0) {
      bVar1 = true;
    }
  } while (!bVar1);
  return iVar3;
}
