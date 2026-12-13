// 功能：功能未能确认；可见对 __free_pages_ok 的调用。
// 名称：free_compound_page
// 地址：0xc0466080
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_compound_page(uint *param_1)

{
  uint uVar1;

  uVar1 = (*param_1 & 0x7fff) >> 0xe;
  if ((int)(*param_1 << 0x11) < 0) {
    uVar1 = (uint)*(ushort *)((int)param_1 + 0x3a);
  }
  __free_pages_ok(param_1,uVar1);
  return;
}
