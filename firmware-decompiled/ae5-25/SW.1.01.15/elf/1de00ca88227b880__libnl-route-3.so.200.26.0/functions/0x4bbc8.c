// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtnl_tc_calc_cell_log
// 地址：0x4bbc8
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

uint rtnl_tc_calc_cell_log(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  do {
    if (1 << (uVar1 & 0xff) == param_1) {
      return uVar1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 0x20);
  return 0xfffffff9;
}
