// 功能：功能未能确认；符号为系统调用表，起始字节与代码指针表一致，疑似误解为函数，正文不完整。
// 名称：sys_call_table
// 地址：0xc040dae4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void sys_call_table(undefined4 *param_1,undefined4 param_2)

{
  undefined4 unaff_r6;

  *param_1 = param_2;
  param_1[1] = unaff_r6;
  param_1[2] = param_2;
  param_1[3] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
