// 功能：功能未能确认；NDS32 独立解码仍有停止指令，需核实入口边界与数据归属，正文不完整。
// 名称：FUN_ram_02fb02d8
// 地址：0x2fb02d8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_ram_02fb02d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 unaff_s1;
  undefined4 *unaff_s5;

  *unaff_s5 = param_3;
  *(undefined4 *)(param_1 + 8) = unaff_s1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
