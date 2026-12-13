// 功能：功能未能确认；在 .text 按 ARM 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_00017070
// 地址：0x17070
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0001707c) */
/* WARNING: Removing unreachable block (ram,0x00017074) */

void FUN_00017070(undefined4 param_1,undefined4 param_2,int param_3)

{
  int in_r12;
  bool in_ZR;
  bool in_OV;
  undefined4 in_cr13;

                    /* WARNING: Could not recover jumptable at 0x00017070. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (in_ZR) {
    (*(code *)(in_r12 + -0x6ffffffc))();
    return;
  }
                    /* WARNING: Jumptable at 0x00017074 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  if (in_OV) {
    param_2 = *(undefined4 *)(param_3 + -0x18);
  }
  coprocessor_load(0,in_cr13,param_2);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
