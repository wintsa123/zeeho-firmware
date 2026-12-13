// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：entry
// 地址：0x18f90
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void entry(void)

{
  undefined1 extraout_r2;
  int unaff_r4;

  FUN_00018fac();
  *(undefined1 *)(unaff_r4 + 1) = extraout_r2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
