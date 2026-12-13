// 功能：功能未能确认；可见对 eventfd_file_create_part_0 的调用。
// 名称：eventfd_file_create
// 地址：0xc04bca54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_file_create(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if ((param_2 & 0xfff7f7fe) == 0) {
    uVar1 = eventfd_file_create_part_0();
    return uVar1;
  }
  return 0xffffffea;
}
