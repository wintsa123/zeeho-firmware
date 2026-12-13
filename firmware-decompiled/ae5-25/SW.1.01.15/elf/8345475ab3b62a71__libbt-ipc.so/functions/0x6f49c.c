// 功能：返回表达式 *(ushort *)(param_1 + 4) < *(ushort *)(param_1 + 6) 的值。
// 名称：obex_iterator_has_more
// 地址：0x6f49c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool obex_iterator_has_more(int param_1)

{
  return *(ushort *)(param_1 + 4) < *(ushort *)(param_1 + 6);
}
