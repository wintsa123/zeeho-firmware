// 功能：校验用户态 futex 值中的 tid 与状态标志后，为已有 pi_state 增加引用计数并返回给调用者，非法或不匹配时返回 -EINVAL。
// 名称：attach_to_pi_state
// 地址：0xc044ff50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 attach_to_pi_state(uint param_1,int param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  if (param_2 == 0) {
    return 0xffffffea;
  }
  uVar5 = param_1 & 0x3fffffff;
  if (*(int *)(param_2 + 0x18) == 0) {
    warn_slowpath_null("kernel/futex.c",0x3e1,param_3,0,param_4);
  }
  iVar2 = *(int *)(param_2 + 0x14);
  if ((int)(param_1 << 1) < 0) {
    if (iVar2 == 0) {
      if (uVar5 != 0) {
        return 0xffffffea;
      }
      goto LAB_c044ff76;
    }
    if (uVar5 == 0) goto LAB_c044ff76;
  }
  else if (iVar2 == 0) {
    return 0xffffffea;
  }
  uVar3 = __task_pid_nr_ns(iVar2,0);
  if (uVar5 != uVar3) {
    return 0xffffffea;
  }
LAB_c044ff76:
  piVar4 = (int *)(param_2 + 0x18);
  HintPreloadData(piVar4);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  *param_3 = param_2;
  return 0;
}
