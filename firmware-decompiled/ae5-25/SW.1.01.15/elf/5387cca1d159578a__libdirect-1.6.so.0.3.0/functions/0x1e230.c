// 功能：功能未能确认。
// 名称：direct_stream_length
// 地址：0x1e230
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int direct_stream_length(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 0) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  return iVar1;
}
