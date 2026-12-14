// 功能：返回一个 SDP 数据元素的完整长度（头部加数据区）。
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
