// 功能：将调用转交给 __kfifo_out，不传入参数。
// 名称：profile_ckfifo_out
// 地址：0x1415d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001415fa) */

void profile_ckfifo_out(void)

{
  __kfifo_out();
  return;
}
