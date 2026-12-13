// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：CsrBtGattBredrConnectReqHandler
// 地址：0x2dd940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void CsrBtGattBredrConnectReqHandler
               (undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined4 *unaff_r5;
  undefined4 unaff_r11;
  bool in_NG;
  undefined4 in_cr2;
  undefined1 uStack00000000;

  if (in_NG && -1 < (int)((uint)&param_5 >> 0x12)) {
    coprocessor_store(1,in_cr2,param_3);
    *unaff_r5 = unaff_r11;
    func_0x00b29a54(param_1,param_2,param_3 + -0x150);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
