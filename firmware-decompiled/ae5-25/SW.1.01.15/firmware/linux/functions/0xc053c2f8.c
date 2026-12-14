// 功能：把 percpu_ref 置为死亡状态并触发确认回调：修改状态位并切换计数模式，重复调用时 warn_slowpath_fmt 打印 'called more than once'。
// 名称：percpu_ref_kill_and_confirm
// 地址：0xc053c2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void percpu_ref_kill_and_confirm(int *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  disableIRQinterrupts();
  uVar2 = param_1[1];
  if (((int)(uVar2 << 0x1e) < 0) && (DAT_c08347d7 == '\0')) {
    DAT_c08347d7 = '\x01';
    warn_slowpath_fmt("lib/percpu-refcount.c",0x13c,"%s called more than once on %pf!",
                      "percpu_ref_kill_and_confirm",param_1[2]);
    uVar2 = param_1[1];
  }
  param_1[1] = uVar2 | 2;
  __percpu_ref_switch_mode(param_1,param_2);
  piVar3 = (int *)param_1[1];
  if (((uint)piVar3 & 3) == 0) {
    disableIRQinterrupts();
    *piVar3 = *piVar3 + -1;
  }
  else {
    HintPreloadData(param_1);
    do {
      ExclusiveAccess(param_1);
      iVar4 = *param_1;
      bVar1 = (bool)hasExclusiveAccess(param_1);
    } while (!bVar1);
    *param_1 = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      (*(code *)param_1[2])(param_1);
    }
  }
  return;
}
