// 功能：功能未能确认；可见对 disableIRQinterrupts、do_work_pending 的调用。
// 名称：ret_to_user
// 地址：0xc040d970
// 组件：Linux
// 反编译器：Ghidra 12.2

void ret_to_user(void)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint *unaff_r9;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 *in_stack_00000034;

  disableIRQinterrupts();
  if (((*unaff_r9 & 0xf) != 0) && (iVar3 = do_work_pending(), iVar3 != 0)) {
    local_restart(in_stack_00000000,in_stack_00000004,in_stack_00000008,in_stack_0000000c);
    return;
  }
  context_tracking_user_enter();
  if ((in_stack_00000034[0x10] & 0x8f) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc040d9c0);
    (*pcVar1)();
  }
  bVar2 = (bool)hasExclusiveAccess(in_stack_00000034 + 0xd);
  if (bVar2) {
    in_stack_00000034[0xd] = register0x00000054;
  }
                    /* WARNING: Could not recover jumptable at 0xc040d9bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)in_stack_00000034[0xf])
            (*in_stack_00000034,in_stack_00000034[1],in_stack_00000034[2],in_stack_00000034[3]);
  return;
}
