// 功能：将调用转交给 __kfifo_out，不传入参数。
// 名称：FUN_0003fa28
// 地址：0x3fa28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003fa4e) */

void FUN_0003fa28(void)

{
  __kfifo_out();
  return;
}
