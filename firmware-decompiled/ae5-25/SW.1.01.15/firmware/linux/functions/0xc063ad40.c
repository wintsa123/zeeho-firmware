// 功能：功能未能确认；可见对 ns_capable 的调用。
// 名称：net_current_may_mount
// 地址：0xc063ad40
// 组件：Linux
// 反编译器：Ghidra 12.2

void net_current_may_mount(void)

{
  undefined1 uStack00000000;

  ns_capable(*(undefined4 *)
              (*(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x334) +
                       0x14) + 0x30),0x15);
  return;
}
