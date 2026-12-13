// 功能：功能未能确认；可见对 de_get_len、de_store_descriptor_with_len 的调用。
// 名称：de_push_sequence
// 地址：0x6164c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int de_push_sequence(int param_1)

{
  int iVar1;

  iVar1 = de_get_len();
  de_store_descriptor_with_len(param_1 + iVar1,6,6,0);
  return param_1 + iVar1;
}
