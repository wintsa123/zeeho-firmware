// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：CsrBtGattParamConnUpdateResHandler
// 地址：0x2df69c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void CsrBtGattParamConnUpdateResHandler(void)

{
  undefined4 unaff_r4;
  undefined4 unaff_pc;
  bool in_NG;
  undefined4 in_cr7;

  if (in_NG) {
    software_interrupt(0xf0e92d);
    coprocessor_moveto2(6,0,unaff_r4,unaff_pc,in_cr7);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
