// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02f50cce
// 地址：0x2f50cce
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02f50cce(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,int param_6)

{
  undefined4 unaff_s1;
  undefined1 unaff_s3;
  int unaff_s6;

  if (param_6 != param_2) {
    *(undefined4 *)(*(int *)(unaff_s6 + 8) + 0xd8) = unaff_s1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined1 *)(param_2 + -0x2965) = unaff_s3;
  if (param_6 == param_5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
