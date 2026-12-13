// 功能：通过过程链接表转发对 coext_deinit 的调用。
// 名称：coext_deinit
// 地址：0x301e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void coext_deinit(void)

{
  coext_deinit();
  return;
}
