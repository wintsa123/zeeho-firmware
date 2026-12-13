// 功能：功能未能确认；vector_swi 附近 0xc040da5e 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：vector_swi
// 地址：0xc040d9e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void vector_swi(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;

  iVar1 = coprocessor_movefromRt(0xf,0,0,in_cr1,in_cr0);
  if (*___cr_alignment != iVar1) {
    coprocessor_moveto(0xf,0,0,*___cr_alignment,in_cr1,in_cr0);
  }
  enableIRQinterrupts();
  uStack_48 = param_1;
  uStack_44 = param_2;
  uStack_40 = param_3;
  uStack_3c = param_4;
  context_tracking_user_exit();
  if ((*(uint *)((uint)&uStack_48 & 0xffffe000) & 0xf0) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  syscall_trace_enter(&uStack_48);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
