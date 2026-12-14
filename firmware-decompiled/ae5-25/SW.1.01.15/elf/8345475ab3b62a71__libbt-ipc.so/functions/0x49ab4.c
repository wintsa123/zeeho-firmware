// 功能：获取 HFP CLCC 通话状态字符串缓冲区指针（未连接时返回空）。
// 名称：hfp_sink_get_clcc_str
// 地址：0x49ab4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined * hfp_sink_get_clcc_str(void)

{
  undefined *puVar1;

  if (DAT_00126e68 < 3) {
    puVar1 = (undefined *)0x0;
  }
  else {
    puVar1 = &DAT_00126ef2;
  }
  return puVar1;
}
