// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：CsrBtGattDbAllocReqHandler
// 地址：0x2df8d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void CsrBtGattDbAllocReqHandler(void)

{
  bool in_NG;
  undefined4 in_cr1;
  undefined4 in_cr4;

  if (in_NG) {
    software_interrupt(0xf0e92d);
    coprocessor_function(6,3,4,in_cr4,in_cr4,in_cr1);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
