// 功能：功能未能确认；可见对 __sg_page_iter_next_part_0 的调用。
// 名称：__sg_page_iter_next
// 地址：0xc0538058
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sg_page_iter_next(int *param_1)

{
  undefined4 uVar1;

  if ((param_1[2] == 0) || (*param_1 == 0)) {
    return 0;
  }
  uVar1 = __sg_page_iter_next_part_0();
  return uVar1;
}
