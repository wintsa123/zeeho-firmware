// 功能：功能未能确认；可见对 de_get_size_type、de_get_header_size 的调用。
// 名称：de_element_get_uint32
// 地址：0x61558
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 de_element_get_uint32(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = de_get_size_type();
  if (iVar1 == 2) {
    uVar2 = de_get_header_size(param_1);
    uVar2 = big_endian_read_32(param_1,uVar2);
    *param_2 = uVar2;
    return 1;
  }
  return 0;
}
