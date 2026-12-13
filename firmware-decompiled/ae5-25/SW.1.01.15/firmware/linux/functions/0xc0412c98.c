// 功能：功能未能确认；可见对 do_bad_area 的调用。
// 名称：do_sect_fault
// 地址：0xc0412c98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_sect_fault(void)

{
  do_bad_area();
  return 0;
}
