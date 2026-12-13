// 功能：功能未能确认；可见对 VectorSignedToFloat 的调用。
// 名称：rtnl_tc_calc_bufsize
// 地址：0x4bb98
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 rtnl_tc_calc_bufsize(undefined4 param_1,undefined4 param_2)

{
  uint in_fpscr;
  double dVar1;
  double dVar2;

  dVar2 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
  dVar1 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  return (int)(longlong)((dVar2 * dVar1) / 1000000.0);
}
