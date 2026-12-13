// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xc 处的操作。
// 名称：__resolv_context_get_override
// 地址：0x41e1ca78
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __resolv_context_get_override(void)

{
  int iVar1;

  iVar1 = FUN_41e1c8d0();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  return;
}
