// 功能：将调用转交给 FUN_000104cc，不传入参数。
// 名称：_DT_INIT
// 地址：0x10418
// 组件：bfifo.so
// 反编译器：Ghidra 12.2

void _DT_INIT(void)

{
  FUN_000104cc();
  return;
}
