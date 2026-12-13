// 功能：将调用转交给 FUN_000106c0，不传入参数。
// 名称：_DT_INIT
// 地址：0x10620
// 组件：libdirectfb_dummy.so
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_000106c0();
  return;
}
