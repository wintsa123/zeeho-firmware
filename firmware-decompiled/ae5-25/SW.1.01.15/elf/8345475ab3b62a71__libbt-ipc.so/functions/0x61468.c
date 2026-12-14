// 功能：根据数据元素首字节中的类型与长度编码返回 SDP 数据元素头部长度（1~5 字节）。
// 名称：de_get_header_size
// 地址：0x61468
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int de_get_header_size(void)

{
  int iVar1;

  iVar1 = de_get_size_type();
  if (iVar1 < 5) {
    iVar1 = 1;
  }
  else {
    iVar1 = (1 << (iVar1 - 5U & 0xff)) + 1;
  }
  return iVar1;
}
