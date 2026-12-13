// 功能：功能未能确认；可见关闭和开启 IRQ 中断的操作。
// 名称：async_unregister_domain
// 地址：0xc04317bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_unregister_domain(int *param_1)

{
  disableIRQinterrupts();
  if (((int)((uint)*(byte *)(param_1 + 2) << 0x1f) < 0) && (param_1 == (int *)*param_1)) {
    *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    enableIRQinterrupts();
    return;
  }
  warn_slowpath_null("kernel/async.c",0x103);
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
  enableIRQinterrupts();
  return;
}
