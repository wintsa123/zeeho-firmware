// 功能：从 SDP 数据元素中读取无符号 8 位整数值并写回输出参数。
// 名称：de_element_get_uint8
// 地址：0x6150c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 de_element_get_uint8(int param_1,undefined1 *param_2)

{
  int iVar1;

  iVar1 = de_get_size_type();
  if (iVar1 == 0) {
    iVar1 = de_get_header_size(param_1);
    *param_2 = *(undefined1 *)(param_1 + iVar1);
    return 1;
  }
  return 0;
}
