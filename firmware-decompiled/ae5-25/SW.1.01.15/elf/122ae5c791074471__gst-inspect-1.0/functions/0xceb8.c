// 功能：功能未能确认；可见对 _gst_debug_nameof_funcptr 的调用。
// 名称：FUN_0000ceb8
// 地址：0xceb8
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000ceb8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  FUN_0000b0e0(&DAT_0000fb64);
  FUN_0000b0e0("Element Implementation:\n");
  uVar1 = _gst_debug_nameof_funcptr(*(undefined4 *)(iVar2 + 0x8c));
  FUN_0000b0e0("  Has change_state() function: %s\n",uVar1);
  return;
}
