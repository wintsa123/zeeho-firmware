// 功能：功能未能确认；可见对 coprocessor_movefromRt 的调用。
// 名称：_ITM_RfWCD
// 地址：0x14c34
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void _ITM_RfWCD(undefined4 param_1)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    /* WARNING: Could not recover jumptable at 0x00014c4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar1 + 4) + 0x104))(*(int **)(iVar1 + 4),param_1);
  return;
}
