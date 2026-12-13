// 功能：功能未能确认；local_restart 附近 0xc040da5e 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：local_restart
// 地址：0xc040da44
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void local_restart(void)

{
  uint *unaff_r9;
  undefined1 uStack00000000;

  if ((*unaff_r9 & 0xf0) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  syscall_trace_enter(&uStack00000000);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
