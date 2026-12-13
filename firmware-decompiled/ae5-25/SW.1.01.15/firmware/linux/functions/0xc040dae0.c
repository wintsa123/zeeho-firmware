// 功能：功能未能确认；内核对齐控制字紧邻系统调用表，需复核数据边界，正文不完整。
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
