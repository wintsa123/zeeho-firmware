// 功能：功能未能确认；遇到未实现或无法解码的指令，控制流截断。
// 名称：__cr_alignment
// 地址：0xc040dae0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void __cr_alignment(undefined4 *param_1,undefined4 param_2)

{
  undefined4 unaff_r6;

  *param_1 = sys_fsetxattr + 1;
  param_1[1] = param_2;
  param_1[2] = unaff_r6;
  param_1[3] = param_2;
  param_1[4] = unaff_r6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
