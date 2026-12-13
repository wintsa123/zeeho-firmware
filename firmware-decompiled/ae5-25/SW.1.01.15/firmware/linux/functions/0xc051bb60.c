// 功能：将调用转交给 blk_end_bidi_request，不传入参数。
// 名称：blk_end_request
// 地址：0xc051bb60
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_end_request(void)

{
  blk_end_bidi_request();
  return;
}
