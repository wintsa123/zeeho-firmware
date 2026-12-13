// 功能：功能未能确认；可见对 gost_param_free 的调用。
// 名称：FUN_0001cd08
// 地址：0x1cd08
// 组件：libgost.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001cd08(void)

{
  gost_param_free();
  DAT_0002bf20 = 0;
  DAT_0002bf24 = 0;
  DAT_0002bf28 = 0;
  DAT_0002bf2c = 0;
  DAT_0002bf30 = 0;
  DAT_0002bf34 = 0;
  return 1;
}
