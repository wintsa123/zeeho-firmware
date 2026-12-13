// 功能：功能未能确认；可见对 de_get_header_size、de_get_data_size 的调用。
// 名称：de_get_len
// 地址：0x614cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int de_get_len(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = de_get_header_size();
  iVar2 = de_get_data_size(param_1);
  return iVar2 + iVar1;
}
