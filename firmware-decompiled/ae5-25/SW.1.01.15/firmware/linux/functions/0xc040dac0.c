// 功能：功能未能确认；可见对 syscall_trace_exit、ret_to_user 的调用。
// 名称：__sys_trace_return
// 地址：0xc040dac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __sys_trace_return(undefined4 param_1)

{
  undefined1 uStack00000008;

  _uStack00000008 = param_1;
  syscall_trace_exit(&uStack00000008);
  ret_to_user();
  return;
}
