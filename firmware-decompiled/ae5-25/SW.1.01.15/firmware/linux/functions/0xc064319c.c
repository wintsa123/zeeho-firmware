// 功能：功能未能确认；可见对 warn_slowpath_null、htb_deactivate_prios 的调用。
// 名称：htb_qlen_notify
// 地址：0xc064319c
// 组件：Linux
// 反编译器：Ghidra 12.2

void htb_qlen_notify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(*(int *)(param_2 + 0xd8) + 0x54) == 0) {
    if (*(int *)(param_2 + 0x118) == 0) {
      warn_slowpath_null("net/sched/sch_htb.c",0x236,param_3,0,param_4);
    }
    htb_deactivate_prios(param_1 + 0xc0,param_2);
    iVar1 = *(int *)(param_2 + 0xb0);
    piVar2 = *(int **)(param_2 + 0xb4);
    *(undefined4 *)(param_2 + 0x118) = 0;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *(int *)(param_2 + 0xb0) = param_2 + 0xb0;
    *(int *)(param_2 + 0xb4) = param_2 + 0xb0;
  }
  return;
}
