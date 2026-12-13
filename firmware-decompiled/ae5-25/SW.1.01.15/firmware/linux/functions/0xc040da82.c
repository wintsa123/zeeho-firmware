// 功能：功能未能确认；__sys_trace 附近 0xc040da98 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：__sys_trace
// 地址：0xc040da82
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void __sys_trace(void)

{
  undefined1 uStack00000008;

  syscall_trace_enter(&uStack00000008);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
