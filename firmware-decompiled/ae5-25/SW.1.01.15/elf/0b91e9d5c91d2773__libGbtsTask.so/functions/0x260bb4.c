// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：DM_SendBadMessageInd
// 地址：0x260bb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void DM_SendBadMessageInd(undefined4 param_1)

{
  bool in_NG;
  undefined4 in_cr4;

  if (in_NG) {
    coprocessor_store(6,in_cr4,param_1);
    coprocessor_load(6,in_cr4,0x260964);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
