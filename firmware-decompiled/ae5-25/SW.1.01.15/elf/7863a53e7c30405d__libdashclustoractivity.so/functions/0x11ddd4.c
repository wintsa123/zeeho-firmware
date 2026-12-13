// 功能：功能未能确认；可见对 ConfigWord::GetInstance 的调用。
// 名称：UpOperator
// 地址：0x11ddd4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::UpOperator(OperatorWidget*) */

void Music::UpOperator(OperatorWidget *param_1)

{
  int iVar1;

  iVar1 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar1 + 0x19) << 0x1e) < 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0011ddee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0xb4) + 0x30))();
  return;
}
