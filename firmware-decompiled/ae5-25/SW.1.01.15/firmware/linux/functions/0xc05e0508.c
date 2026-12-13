// 功能：功能未能确认；可见对 gether_setup_name_part_0 的调用。
// 名称：gether_setup_name
// 地址：0xc05e0508
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gether_setup_name(void)

{
  undefined4 uVar1;

  if (_DAT_c084a9f0 == 0) {
    uVar1 = gether_setup_name_part_0();
    return uVar1;
  }
  return 0xfffffff0;
}
