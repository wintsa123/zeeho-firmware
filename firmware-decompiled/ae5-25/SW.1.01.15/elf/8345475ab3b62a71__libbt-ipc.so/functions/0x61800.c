// 功能：功能未能确认；可见对 de_get_len 的调用。
// 名称：des_iterator_next
// 地址：0x61800
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void des_iterator_next(int *param_1)

{
  short sVar1;

  sVar1 = de_get_len(*param_1 + (uint)*(ushort *)(param_1 + 1));
  *(short *)(param_1 + 1) = sVar1 + (short)param_1[1];
  return;
}
