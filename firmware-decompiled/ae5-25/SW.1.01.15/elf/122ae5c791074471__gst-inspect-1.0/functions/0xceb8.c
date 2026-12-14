// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b0e0、_gst_debug_nameof_funcptr、change_state，使用字符串 "Element Implementation: "，并访问全局量 DAT_0000fb64。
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
