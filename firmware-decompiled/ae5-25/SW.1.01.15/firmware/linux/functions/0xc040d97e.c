// 功能：功能未能确认；可见对 context_tracking_user_enter、software_udf 的调用。
// 名称：no_work_pending
// 地址：0xc040d97e
// 组件：Linux
// 反编译器：Ghidra 12.2

void no_work_pending(void)

{
  code *pcVar1;
  bool bVar2;
  undefined4 *in_stack_00000034;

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
