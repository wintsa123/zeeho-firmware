// 功能：将调用转交给 __blk_end_bidi_request，不传入参数。
// 名称：__blk_end_request
// 地址：0xc051c028
// 组件：Linux
// 反编译器：Ghidra 12.2

void __blk_end_request(void)

{
  __blk_end_bidi_request();
  return;
}
