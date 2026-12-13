// 功能：功能未能确认；可见对 de_get_len、de_get_header_size 的调用。
// 名称：des_iterator_get_size
// 地址：0x617bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

short des_iterator_get_size(int *param_1)

{
  short sVar1;
  short sVar2;

  sVar1 = de_get_len(*param_1 + (uint)*(ushort *)(param_1 + 1));
  sVar2 = de_get_header_size(*param_1 + (uint)*(ushort *)(param_1 + 1));
  return sVar1 - sVar2;
}
