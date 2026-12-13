// 功能：功能未能确认。
// 名称：net_grab_current_ns
// 地址：0xc063ad08
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 net_grab_current_ns(void)

{
  undefined1 uStack00000000;

  return *(undefined4 *)
          (*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) + 0x334) + 0x14);
}
