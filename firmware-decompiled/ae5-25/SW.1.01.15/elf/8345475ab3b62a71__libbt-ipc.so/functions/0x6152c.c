// 功能：功能未能确认；可见对 de_get_size_type、de_get_header_size 的调用。
// 名称：de_element_get_uint16
// 地址：0x6152c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 de_element_get_uint16(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = de_get_size_type();
  if (iVar2 == 1) {
    uVar3 = de_get_header_size(param_1);
    uVar1 = big_endian_read_16(param_1,uVar3);
    *param_2 = uVar1;
    return 1;
  }
  return 0;
}
